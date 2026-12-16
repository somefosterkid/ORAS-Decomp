#include "types.h"

#include "DllField/Unk_Ctx.h"
extern Unk_Ctx* f_DllField_00001048();
extern void f_DllField_0001F6B0(void* sub, s32 arg);

//! DllField:0x00056004 f_DllField_00056004
u32 f_DllField_00056004(void* vm, const u32* args) {
    (void)vm; (void)args;
    f_DllField_0001F6B0(f_DllField_00001048()->sub_0C, 1);
    return 0;
}
