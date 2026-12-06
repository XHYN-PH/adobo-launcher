#include "d3d9/d3d9_state.h"
#include "dxvk/dxvk_shader_key.h"
#include <cstdio>
int main(){printf("%zu %zu %zu %zu %zu %zu %zu %zu %zu %zu %zu\n",sizeof(dxvk::DxvkShaderKey),sizeof(dxvk::DxvkIaInfo),sizeof(dxvk::DxvkIlInfo),sizeof(dxvk::DxvkRsInfo),sizeof(dxvk::DxvkMsInfo),sizeof(dxvk::DxvkDsInfo),sizeof(dxvk::DxvkOmInfo),sizeof(dxvk::DxvkRtInfo),sizeof(dxvk::DxvkDsStencilOp),sizeof(dxvk::DxvkOmAttachmentSwizzle),sizeof(dxvk::DxvkOmAttachmentBlend));}
