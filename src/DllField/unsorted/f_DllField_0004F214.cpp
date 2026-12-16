#include "types.h"
// DllField AMX handler
#include "DllField/Unk_Ctx_0004F214_A.h"
#include "DllField/Unk_Ctx_0004F214_B.h"
#include "DllField/Unk_Ctx_0004F214_C.h"
#include "DllField/Unk_Ctx_0004F214.h"
extern Unk_Ctx_0004F214* f_DllField_00001048();
extern u32 f_DllField_000026C0(void* p);

//! DllField:0x0004F214 f_DllField_0004F214
u32 f_DllField_0004F214(void* vm, u32* args) {
    return f_DllField_000026C0(f_DllField_00001048()->owner_0c->ptr_1c->ptr_00->sub_3418);
}
