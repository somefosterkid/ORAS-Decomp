#include "types.h"
// DllField AMX handler
#include "DllField/Unk_Ctx_0009578C_C.h"
#include "DllField/Unk_Ctx_0009578C.h"
extern Unk_Ctx_0009578C* f_DllField_00001048();
extern u32 f_DllField_00003748(void* p, u16 arg1);

//! DllField:0x0009578C f_DllField_0009578C
u32 f_DllField_0009578C(void* vm, u32* args) {
    u16 arg1 = (u16)args[1];
    return f_DllField_00003748(f_DllField_00001048()->owner_0c->ptr_64, arg1);
}
