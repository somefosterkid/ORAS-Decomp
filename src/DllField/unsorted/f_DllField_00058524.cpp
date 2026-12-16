#include "types.h"
// DllField AMX handler
#include "DllField/Unk_Ctx_00058524_A.h"
#include "DllField/Unk_Ctx_00058524_B.h"
#include "DllField/Unk_Ctx_00058524_C.h"
#include "DllField/Unk_Ctx_00058524.h"
extern Unk_Ctx_00058524* f_DllField_00001048();
extern u32 f_DllField_00002EB0(void* p);

//! DllField:0x00058524 f_DllField_00058524
u32 f_DllField_00058524(void* vm, u32* args) {
    return f_DllField_00002EB0(f_DllField_00001048()->owner_0c->ptr_1c->ptr_00->sub_1fff8);
}
