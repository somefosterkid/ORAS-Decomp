#include "types.h"
// DllField AMX handler
#include "DllField/Unk_Ctx_000957B0_C.h"
#include "DllField/Unk_Ctx_000957B0.h"
extern Unk_Ctx_000957B0* f_DllField_00001048();
extern void f_DllField_00003750(void* p, u32 arg1);

//! DllField:0x000957B0 f_DllField_000957B0
u32 f_DllField_000957B0(void* vm, u32* args) {
    u32 arg1 = args[1];
    f_DllField_00003750(f_DllField_00001048()->owner_0c->ptr_64, arg1);
    return 0;
}
