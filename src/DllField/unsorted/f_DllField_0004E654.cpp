#include "types.h"
// DllField AMX handler
#include "DllField/Unk_Ctx_0004E654_B.h"
#include "DllField/Unk_Ctx_0004E654_C.h"
#include "DllField/Unk_Ctx_0004E654.h"
extern Unk_Ctx_0004E654* f_DllField_00001048();
extern u32 f_DllField_000013C0(void* p, u8 arg1);

//! DllField:0x0004E654 f_DllField_0004E654
u32 f_DllField_0004E654(void* vm, u32* args) {
    u8 a1 = (u8)args[1];
    return f_DllField_000013C0(f_DllField_00001048()->owner_0c->ptr_1c->ptr_14, a1);
}
