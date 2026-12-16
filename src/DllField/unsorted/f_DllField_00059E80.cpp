#include "types.h"
// DllField AMX handler
#include "DllField/Unk_Ctx_00059E80_B.h"
#include "DllField/Unk_Ctx_00059E80.h"
extern Unk_Ctx_00059E80* f_DllField_00001048();
extern void f_DllField_00002FD0(void* p, u32 a1, u32 a2);

//! DllField:0x00059E80 f_DllField_00059E80
u32 f_DllField_00059E80(void* vm, u32* args) {
    u32 a1 = args[1];
    u32 a2 = args[2];
    f_DllField_00002FD0(f_DllField_00001048()->ptr_1c->ptr_00, a1, a2);
    return 0;
}
