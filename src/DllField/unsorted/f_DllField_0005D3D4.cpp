#include "types.h"
// DllField AMX handler
#include "DllField/Unk_Ctx_0005D3D4.h"
extern Unk_Ctx_0005D3D4* f_DllField_00001048();
extern void* f_DllField_000004A8(void* owner);
extern void* f_DllField_00000B20(void* p, u32 zero);
extern u32 f_DllField_00002908(void* p, u32 zero);

//! DllField:0x0005D3D4 f_DllField_0005D3D4
u32 f_DllField_0005D3D4(void* vm, u32* args) {
    return f_DllField_00002908(f_DllField_00000B20(f_DllField_000004A8(f_DllField_00001048()->owner_0c), 0), 0);
}
