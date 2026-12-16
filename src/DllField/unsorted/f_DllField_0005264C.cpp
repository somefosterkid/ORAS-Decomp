#include "types.h"
// DllField AMX handler
#include "DllField/Unk_Ctx_0005264C_B.h"
#include "DllField/Unk_Ctx_0005264C_C.h"
#include "DllField/Unk_Ctx_0005264C.h"
extern Unk_Ctx_0005264C* f_DllField_00001048();
extern void f_DllField_00037D28(void* p);

//! DllField:0x0005264C f_DllField_0005264C
u32 f_DllField_0005264C(void* vm, u32* args) {
    void* p = f_DllField_00001048()->owner_0c->ptr_48->ptr_19c;
    if (p != 0) {
        f_DllField_00037D28(p);
    }
    return 0;
}
