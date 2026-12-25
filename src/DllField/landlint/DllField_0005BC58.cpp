//! DllField:0x0005BC58 sub_DllField_0005BC58
#include "types.h"
#include "DllField/FieldTrainerEye.h"
#include "DllField/Unk_DllField_EffectReq_0005D008.h"
#include "DllField/sub_DllField_0008786C.h"

extern "C" s32 sub_DllField_0005BC58(void)
{
    FieldMgr48 *world = sub_DllField_00001048()->m_sys0C->m_world48;
    FieldEvTable *table = sub_DllField_0008C078(world)->m_36c0;
    if (sub_DllField_0008786C(table, 0x20, world->Get164()->m_c) == 0) {
        return 1;
    }
    return 0;
}
