#include "types.h"

struct Unk_Sub1C { u8 pad_00[0x18C]; void* ptr_18C; };
struct Unk_Sub0C { u8 pad_00[0x1C]; Unk_Sub1C* ptr_1C; };
#include "DllField/Unk_Ctx.h"
extern Unk_Ctx* f_DllField_00001048();
extern u32 f_DllField_00003050(void* obj);

//! DllField:0x0005AEDC f_DllField_0005AEDC
u32 f_DllField_0005AEDC(void* vm, const u32* args) {
    (void)vm; (void)args;
    return f_DllField_00003050(f_DllField_00001048()->sub_0C->ptr_1C->ptr_18C);
}
