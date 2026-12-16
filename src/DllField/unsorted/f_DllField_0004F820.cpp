#include "types.h"
// DllField AMX handler
#include "DllField/Unk_Ctx_0004F820_A.h"
#include "DllField/Unk_Ctx_0004F820_B.h"
#include "DllField/Unk_Ctx_0004F820_C.h"
#include "DllField/Unk_Ctx_0004F820.h"
extern Unk_Ctx_0004F820* f_DllField_00001048();
extern u32 f_DllField_00002720(void* p);

//! DllField:0x0004F820 f_DllField_0004F820
u32 f_DllField_0004F820(void* vm, u32* args) {
    return f_DllField_00002720(f_DllField_00001048()->owner_0c->ptr_1c->ptr_00->sub_129a0);
}
