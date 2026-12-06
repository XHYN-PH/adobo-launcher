  template <
    DxsoProgramType  ProgramType,
    D3D9ConstantType ConstantType,
    typename         T>
    HRESULT TestDevice::SetShaderConstants(
            UINT  StartRegister,
      const T*    pConstantData,
            UINT  Count) {
    const     uint32_t regCountHardware = DetermineHardwareRegCount<ProgramType, ConstantType>();
    constexpr uint32_t regCountSoftware = DetermineSoftwareRegCount<ProgramType, ConstantType>();

    // Error out in case of StartRegister + Count overflow
    if (unlikely(StartRegister > std::numeric_limits<uint32_t>::max() - Count))
      return D3DERR_INVALIDCALL;

    if (unlikely(StartRegister + Count > regCountSoftware))
      return D3DERR_INVALIDCALL;

    Count = UINT(
      std::max<INT>(
        std::clamp<INT>(Count + StartRegister, 0, regCountHardware) - INT(StartRegister),
        0));

    if (unlikely(Count == 0))
      return D3D_OK;

    if (unlikely(pConstantData == nullptr))
      return D3DERR_INVALIDCALL;

    if (unlikely(ShouldRecord()))
      return m_recorder->SetShaderConstants<ProgramType, ConstantType, T>(
        StartRegister,
        pConstantData,
        Count);

    FixtureConstants& constSet = m_consts[ProgramType];

    if (StateConstantsEqual<ProgramType, ConstantType, T>(
          &m_state, StartRegister, pConstantData, Count,
          m_d3d9Options.d3d9FloatEmulation == D3D9FloatEmulation::Enabled))
      return D3D_OK;

    if constexpr (ConstantType == D3D9ConstantType::Float) {
      constSet.maxChangedConstF = std::max(constSet.maxChangedConstF, StartRegister + Count);
    } else if constexpr (ConstantType == D3D9ConstantType::Int && ProgramType == DxsoProgramType::VertexShader) {
      // We only track changed int constants for vertex shaders (and it's only used when the device uses the SWVP UBO layout).
      // Pixel shaders (and vertex shaders on HWVP devices) always copy all int constants into the same UBO as the float constants
      constSet.maxChangedConstI = std::max(constSet.maxChangedConstI, StartRegister + Count);
    } else  if constexpr (ConstantType == D3D9ConstantType::Bool && ProgramType == DxsoProgramType::VertexShader) {
      // We only track changed bool constants for vertex shaders (and it's only used when the device uses the SWVP UBO layout).
      // Pixel shaders (and vertex shaders on HWVP devices) always put all bool constants into a single spec constant.
      constSet.maxChangedConstB = std::max(constSet.maxChangedConstB, StartRegister + Count);
    }

    if constexpr (ConstantType != D3D9ConstantType::Bool) {
      uint32_t maxCount = ConstantType == D3D9ConstantType::Float
        ? constSet.meta.maxConstIndexF
        : constSet.meta.maxConstIndexI;

      constSet.dirty |= StartRegister < maxCount;
    } else if constexpr (ProgramType == DxsoProgramType::VertexShader) {
      if (unlikely(CanSWVP())) {
        constSet.dirty |= StartRegister < constSet.meta.maxConstIndexB;
      }
    }

    UpdateStateConstants<ProgramType, ConstantType, T>(
      &m_state,
      StartRegister,
      pConstantData,
      Count,
      m_d3d9Options.d3d9FloatEmulation == D3D9FloatEmulation::Enabled);

    return D3D_OK;
  }
  template <
    DxsoProgramType  ProgramType,
    D3D9ConstantType ConstantType,
    typename         T>
    HRESULT OriginalDevice::SetShaderConstants(
            UINT  StartRegister,
      const T*    pConstantData,
            UINT  Count) {
    const     uint32_t regCountHardware = DetermineHardwareRegCount<ProgramType, ConstantType>();
    constexpr uint32_t regCountSoftware = DetermineSoftwareRegCount<ProgramType, ConstantType>();

    // Error out in case of StartRegister + Count overflow
    if (unlikely(StartRegister > std::numeric_limits<uint32_t>::max() - Count))
      return D3DERR_INVALIDCALL;

    if (unlikely(StartRegister + Count > regCountSoftware))
      return D3DERR_INVALIDCALL;

    Count = UINT(
      std::max<INT>(
        std::clamp<INT>(Count + StartRegister, 0, regCountHardware) - INT(StartRegister),
        0));

    if (unlikely(Count == 0))
      return D3D_OK;

    if (unlikely(pConstantData == nullptr))
      return D3DERR_INVALIDCALL;

    if (unlikely(ShouldRecord()))
      return m_recorder->SetShaderConstants<ProgramType, ConstantType, T>(
        StartRegister,
        pConstantData,
        Count);

    FixtureConstants& constSet = m_consts[ProgramType];

    if constexpr (ConstantType == D3D9ConstantType::Float) {
      constSet.maxChangedConstF = std::max(constSet.maxChangedConstF, StartRegister + Count);
    } else if constexpr (ConstantType == D3D9ConstantType::Int && ProgramType == DxsoProgramType::VertexShader) {
      // We only track changed int constants for vertex shaders (and it's only used when the device uses the SWVP UBO layout).
      // Pixel shaders (and vertex shaders on HWVP devices) always copy all int constants into the same UBO as the float constants
      constSet.maxChangedConstI = std::max(constSet.maxChangedConstI, StartRegister + Count);
    } else  if constexpr (ConstantType == D3D9ConstantType::Bool && ProgramType == DxsoProgramType::VertexShader) {
      // We only track changed bool constants for vertex shaders (and it's only used when the device uses the SWVP UBO layout).
      // Pixel shaders (and vertex shaders on HWVP devices) always put all bool constants into a single spec constant.
      constSet.maxChangedConstB = std::max(constSet.maxChangedConstB, StartRegister + Count);
    }

    if constexpr (ConstantType != D3D9ConstantType::Bool) {
      uint32_t maxCount = ConstantType == D3D9ConstantType::Float
        ? constSet.meta.maxConstIndexF
        : constSet.meta.maxConstIndexI;

      constSet.dirty |= StartRegister < maxCount;
    } else if constexpr (ProgramType == DxsoProgramType::VertexShader) {
      if (unlikely(CanSWVP())) {
        constSet.dirty |= StartRegister < constSet.meta.maxConstIndexB;
      }
    }

    UpdateStateConstants<ProgramType, ConstantType, T>(
      &m_state,
      StartRegister,
      pConstantData,
      Count,
      m_d3d9Options.d3d9FloatEmulation == D3D9FloatEmulation::Enabled);

    return D3D_OK;
  }