//@flags: fpreg
//! DllField:0x00056308 sub_DllField_00056308
#include "types.h"
#include "Pawn/amx.h"
#include "main/Unk_sub_main_003D5CC8.h"
#include "Unk_main_vtable_005DE3BC.h"
#include "DllField/Unk_DllField_EffectReq_0005D008.h"
#include "proto/sub_DllField_000011D8.h"
#include "proto/sub_DllField_000011E0.h"
#include "proto/sub_DllField_00002C70.h"


extern "C" cell sub_DllField_00056308(AMX *amx, const cell *params)
{
    u32 slot = params[1];
    s32 id = params[2];
    if (slot >= 8) {
        sub_DllField_00000330(0, 0, 0);
    }
    void *window = sub_DllField_00001048()->m_park1C->m_00;
    Unk_Work_003D5CC8 work(0, 1);
    sub_DllField_000011D8(&work, id);
    sub_DllField_00002C70(window, slot, sub_DllField_000011E0(&work));
    return 0;
}
