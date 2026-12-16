#include "types.h"
// DllField AMX handler
#include "DllField/Unk_Ctx_00057870_B.h"
#include "DllField/Unk_Ctx_00057870_C.h"
#include "DllField/Unk_Ctx_00057870.h"
extern Unk_Ctx_00057870* f_DllField_00001048();
extern void f_DllField_00037B24(void* p);

//! DllField:0x00057870 f_DllField_00057870
u32 f_DllField_00057870(void* vm, u32* args) {
    void* p = f_DllField_00001048()->owner_0c->ptr_48->ptr_19c;
    if (p != 0) {
        f_DllField_00037B24(p);
    }
    return 0;
}
