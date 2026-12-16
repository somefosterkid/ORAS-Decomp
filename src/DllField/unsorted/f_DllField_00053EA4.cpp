#include "types.h"
// DllField AMX handler
#include "DllField/Unk_Ctx_00053EA4_A.h"
#include "DllField/Unk_Ctx_00053EA4_B.h"
#include "DllField/Unk_Ctx_00053EA4_C.h"
#include "DllField/Unk_Ctx_00053EA4.h"
extern Unk_Ctx_00053EA4* f_DllField_00001048();
extern void* f_DllField_00002988(void* p);
extern u32 f_DllField_00002AF8(void* p);

//! DllField:0x00053EA4 f_DllField_00053EA4
u32 f_DllField_00053EA4(void* vm, u32* args) {
    return f_DllField_00002AF8(f_DllField_00002988(f_DllField_00001048()->owner_0c->ptr_1c->ptr_00->sub_129a0));
}
