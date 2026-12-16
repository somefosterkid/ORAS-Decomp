#include "types.h"
// DllField AMX handler
#include "DllField/Unk_Ctx_00052374_B.h"
#include "DllField/Unk_Ctx_00052374_C.h"
#include "DllField/Unk_Ctx_00052374.h"
extern Unk_Ctx_00052374* f_DllField_00001048();
extern u32 f_DllField_000029B8(void* p, u32 arg1);

//! DllField:0x00052374 f_DllField_00052374
u32 f_DllField_00052374(void* vm, u32* args) {
    u32 arg1 = args[1];
    return f_DllField_000029B8(f_DllField_00001048()->owner_0c->ptr_1c->ptr_24, arg1);
}
