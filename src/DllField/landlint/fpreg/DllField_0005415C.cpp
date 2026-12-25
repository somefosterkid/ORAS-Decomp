//! DllField:0x0005415C sub_DllField_0005415C
//@flags: fpreg
#include "types.h"
#include "Pawn/amx.h"
#include "Vec3.h"
#include "DllField/Unk_DllField_EffectReq_0005D008.h"
#include "DllField/FieldMonMessage.h"
#include "DllPorocCase/Unk_DllPorocCase_vtable_000109FC.h"
#include "DllField/sub_DllField_00002AA8.h"
extern "C" s32 sub_DllField_0005415C(AMX *, const cell *params) {
    s32 y, x;
    x = params[1];
    y = params[2];
    Unk_DllField_EffectPark *park = sub_DllField_00001048()->m_park1C;
    Unk_DllField_EffectPos88 *slot = &park->m_88;
    if (slot->m_pos != 0) {
        sub_DllField_00000330(0, 0, 0);
        if (slot->m_pos != 0) {
            _ZdlPv(slot->m_pos);
            slot->m_pos = 0;
        }
        return 0;
    }
    slot->m_pos = static_cast<Vec3 *>(sub_DllField_00002AA8(8, sizeof(Vec3)));
    slot->m_pos->x = (f32) x;
    slot->m_pos->y = (f32) y;
    slot->m_pos->z = 0.0f;
    return 0;
}
