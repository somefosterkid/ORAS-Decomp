#include "types.h"
// DllField AMX handler
#include "DllField/Unk_Ctx_0004FA04_C.h"
#include "DllField/Unk_Ctx_0004FA04.h"
extern Unk_Ctx_0004FA04* f_DllField_00001048();
extern u32 f_DllField_00002758(void* p, u32 a1, u32 a2);

//! DllField:0x0004FA04 f_DllField_0004FA04
u32 f_DllField_0004FA04(void* vm, u32* args) {
    return f_DllField_00002758(f_DllField_00001048()->owner_0c->ptr_1c, args[1], args[2]);
}
