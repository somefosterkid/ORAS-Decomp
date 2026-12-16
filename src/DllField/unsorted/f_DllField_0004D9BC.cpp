#include "types.h"

#include "DllField/Unk_Sub120.h"
#include "DllField/Unk_Sub1C.h"
struct Unk_Sub0C { u8 pad_00[0x1C]; Unk_Sub1C* ptr_1C; };
#include "DllField/Unk_Ctx.h"
extern Unk_Ctx* f_DllField_00001048();

//! DllField:0x0004D9BC f_DllField_0004D9BC
u32 f_DllField_0004D9BC(void* vm, const u32* args) {
    (void)vm; (void)args;
    Unk_Sub120* s = &f_DllField_00001048()->sub_0C->ptr_1C->sub_120;
    return s->val_04;
}
