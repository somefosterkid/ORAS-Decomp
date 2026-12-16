#include "types.h"

#include "DllField/Unk_Sub100.h"
#include "DllField/Unk_Sub48.h"
struct Unk_Sub0C { u8 pad_00[0x48]; Unk_Sub48* ptr_48; };
#include "DllField/Unk_Ctx.h"
extern Unk_Ctx* f_DllField_00001048();
extern u32 f_DllField_00003008(void* obj);

//! DllField:0x0005A70C f_DllField_0005A70C
u32 f_DllField_0005A70C(void* vm, const u32* args) {
    (void)vm; (void)args;
    return f_DllField_00003008(f_DllField_00001048()->sub_0C->ptr_48->ptr_100->ptr_BC0);
}
