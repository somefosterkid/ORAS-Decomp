#include "types.h"
// DllField AMX handler
#include "DllField/Unk_Ctx_0005BF9C_A.h"
#include "DllField/Unk_Ctx_0005BF9C_B.h"
#include "DllField/Unk_Ctx_0005BF9C_C.h"
#include "DllField/Unk_Ctx_0005BF9C.h"
extern Unk_Ctx_0005BF9C* f_DllField_00001048();
extern u32 f_DllField_000030D0(void* p);

//! DllField:0x0005BF9C f_DllField_0005BF9C
u32 f_DllField_0005BF9C(void* vm, u32* args) {
    return f_DllField_000030D0(f_DllField_00001048()->owner_0c->ptr_1c->ptr_00->sub_1fff8);
}
