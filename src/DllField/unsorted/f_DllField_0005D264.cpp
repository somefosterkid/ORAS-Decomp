#include "types.h"
// DllField AMX handler (swaps two adjacent u32 fields at ctx->ptr_1c + 0x88/+0x8C)
#include "DllField/Unk_Ctx_0005D264_B.h"
#include "DllField/Unk_Ctx_0005D264.h"
extern Unk_Ctx_0005D264* f_DllField_00001048();

//! DllField:0x0005D264 f_DllField_0005D264
u32 f_DllField_0005D264(void* vm, u32* args) {
    Unk_Ctx_0005D264_B* p = f_DllField_00001048()->ptr_1c;
    u32 tmp = p->a_88;
    p->a_88 = p->b_8c;
    p->b_8c = tmp;
    return 0;
}
