#include "types.h"
// DllField AMX handler
#include "DllField/Unk_Ctx_00054138_B.h"
#include "DllField/Unk_Ctx_00054138_C.h"
#include "DllField/Unk_Ctx_00054138.h"
extern Unk_Ctx_00054138* f_DllField_00001048();
extern void f_DllField_000381F0(void* p);

//! DllField:0x00054138 f_DllField_00054138
u32 f_DllField_00054138(void* vm, u32* args) {
    void* p = f_DllField_00001048()->owner_0c->ptr_48->ptr_19c;
    if (p != 0) {
        f_DllField_000381F0(p);
    }
    return 0;
}
