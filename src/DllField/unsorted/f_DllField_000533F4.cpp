#include "types.h"
// DllField AMX handler
#include "DllField/Unk_Ctx_000533F4.h"
extern Unk_Ctx_000533F4* f_DllField_00001048();
extern void f_DllField_00002A90(void* p, u32 three, u32 arg1);

//! DllField:0x000533F4 f_DllField_000533F4
u32 f_DllField_000533F4(void* vm, u32* args) {
    u32 arg1 = args[1];
    f_DllField_00002A90(f_DllField_00001048()->ptr_2c, 3, arg1);
    return 0;
}
