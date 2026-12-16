#include "types.h"
// DllField AMX handler
#include "DllField/Unk_Ctx_00055590_B.h"
#include "DllField/Unk_Ctx_00055590_C.h"
#include "DllField/Unk_Ctx_00055590.h"
extern Unk_Ctx_00055590* f_DllField_00001048();
extern void f_DllField_00037F8C(void* p);

//! DllField:0x00055590 f_DllField_00055590
u32 f_DllField_00055590(void* vm, u32* args) {
    void* p = f_DllField_00001048()->owner_0c->ptr_48->ptr_19c;
    if (p != 0) {
        f_DllField_00037F8C(p);
    }
    return 0;
}
