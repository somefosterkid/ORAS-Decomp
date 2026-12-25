//@flags: fpreg
//! DllField:0x00055708 sub_DllField_00055708
#include "types.h"
#include "DllField/FieldScriptCalls.h"
#include "DllField/FieldScriptArgs.h"
#include "Vec3.h"
#include "DllField/sub_DllField_00087088.h"
#include "DllField/sub_DllField_0007E308.h"

extern "C" s32 sub_DllField_00055708(FieldScriptVm *, const FieldScriptArgs *args) {
    Vec3 pos;

    f32 x_ = (f32) ((s32) args->m_word[1] * 0x12);
    f32 y_ = (f32) ((s32) args->m_word[2] * 0x12);
    f32 z_ = (f32) ((s32) args->m_word[3] * 0x12);
    pos.Set(x_, y_, z_);
    FieldMgr48 *mgr = sub_DllField_00001048()->m_0c->m_48;
    FieldEvTable *table = sub_DllField_0008C078(mgr)->m_36c0;
    mgr->Get164();
    sub_DllField_00087088(table, 0x27, &pos);
    sub_DllField_0007E308(table);
    return 0;
}
