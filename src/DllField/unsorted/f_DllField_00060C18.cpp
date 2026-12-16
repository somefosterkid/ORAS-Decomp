#include "types.h"
// DllField AMX handler
#include "DllField/Unk_Ctx_00060C18_B.h"
#include "DllField/Unk_Ctx_00060C18_C.h"
#include "DllField/Unk_Ctx_00060C18.h"
extern Unk_Ctx_00060C18* f_DllField_00001048();
extern void f_DllField_0001A804(void* p);

//! DllField:0x00060C18 f_DllField_00060C18
u32 f_DllField_00060C18(void* vm, u32* args) {
    void* p = f_DllField_00001048()->owner_0c->ptr_48->ptr_164;
    if (p != 0) {
        f_DllField_0001A804(p);
    }
    return 0;
}
