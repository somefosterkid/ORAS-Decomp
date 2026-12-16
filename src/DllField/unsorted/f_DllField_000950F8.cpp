#include "types.h"
// DllField AMX handler
#include "DllField/Unk_Ctx_000950F8_C.h"
#include "DllField/Unk_Ctx_000950F8.h"
extern Unk_Ctx_000950F8* f_DllField_00001048();
extern u32 f_DllField_000036B0(void* p, u16 arg1);

//! DllField:0x000950F8 f_DllField_000950F8
u32 f_DllField_000950F8(void* vm, u32* args) {
    u16 arg1 = (u16)args[1];
    return f_DllField_000036B0(f_DllField_00001048()->owner_0c->ptr_64, arg1);
}
