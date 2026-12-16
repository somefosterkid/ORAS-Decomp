#include "types.h"

#include "DllField/Unk_Sub0C.h"
#include "DllField/Unk_Ctx.h"
extern Unk_Ctx* f_DllField_00001048();
extern u32 f_DllField_000024C0(void* ptr);

//! DllField:0x0004D930 f_DllField_0004D930
u32 f_DllField_0004D930(void* vm, const u32* args) {
    (void)vm; (void)args;
    u8* base = *f_DllField_00001048()->sub_0C->ptr_1C;
    return f_DllField_000024C0(base + 0x129A0);
}
