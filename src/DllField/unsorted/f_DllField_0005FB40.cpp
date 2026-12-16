#include "types.h"
// DllField AMX handler
#include "DllField/Unk_Ctx_0005FB40_B.h"
#include "DllField/Unk_Ctx_0005FB40_C.h"
#include "DllField/Unk_Ctx_0005FB40.h"
extern Unk_Ctx_0005FB40* f_DllField_00001048();
extern u32 f_DllField_000032F0(void* p, u16 a1);

//! DllField:0x0005FB40 f_DllField_0005FB40
u32 f_DllField_0005FB40(void* vm, u32* args) {
    u16 a1 = (u16)args[1];
    return f_DllField_000032F0(f_DllField_00001048()->owner_0c->ptr_1c->ptr_190, a1);
}
