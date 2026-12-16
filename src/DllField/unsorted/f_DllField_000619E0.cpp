#include "types.h"
// DllField AMX handler
#include "DllField/Unk_Ctx_000619E0_B.h"
#include "DllField/Unk_Ctx_000619E0_C.h"
#include "DllField/Unk_Ctx_000619E0.h"
extern Unk_Ctx_000619E0* f_DllField_00001048();
extern u32 f_DllField_000035A0(void* p, u16 a1);

//! DllField:0x000619E0 f_DllField_000619E0
u32 f_DllField_000619E0(void* vm, u32* args) {
    u16 a1 = (u16)args[1];
    return f_DllField_000035A0(f_DllField_00001048()->owner_0c->ptr_1c->ptr_190, a1);
}
