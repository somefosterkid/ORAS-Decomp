#include "types.h"
// DllField AMX handler
#include "DllField/Unk_Ctx_000588E8_A.h"
#include "DllField/Unk_Ctx_000588E8_B.h"
#include "DllField/Unk_Ctx_000588E8_C.h"
#include "DllField/Unk_Ctx_000588E8.h"
extern Unk_Ctx_000588E8* f_DllField_00001048();
extern void* f_DllField_00000C30(void* p);
extern u32 f_DllField_00000CD0(void* p);

//! DllField:0x000588E8 f_DllField_000588E8
u32 f_DllField_000588E8(void* vm, u32* args) {
    return f_DllField_00000CD0(f_DllField_00000C30(f_DllField_00001048()->owner_0c->ptr_48->ptr_164->ptr_0c));
}
