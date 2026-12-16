#include "types.h"

#include "DllField/Unk_Sub0C.h"
#include "DllField/Unk_Ctx.h"
extern Unk_Ctx* f_DllField_00001048();
extern u32 f_DllField_000022B0(void* obj);

//! DllField:0x0004BBE0 f_DllField_0004BBE0
u32 f_DllField_0004BBE0(void* vm, const u32* args) {
    (void)vm; (void)args;
    return f_DllField_000022B0(f_DllField_00001048()->sub_0C->ptr_1C);
}
