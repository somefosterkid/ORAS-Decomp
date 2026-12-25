//! DllField:0x000B7D30 sub_DllField_000B7D30
#include "types.h"
#include "DllField/Unk_DllField_KeyHolder.h"
#include "Unk_FieldUnit_0016BD7C.h"
#include "DllField/Unk_DllFieldSlots.h"
#include "DllField/sub_DllField_00005270.h"
#include "DllField/sub_DllField_00005278.h"
#include "DllField/sub_DllField_00005280.h"
#include "DllField/sub_DllField_00005288.h"


extern "C" s32 sub_DllField_000B7D30(Unk_DllField_Holder10 *self, Unk_FieldUnitSet_00441A7C *finder) {
    Unk_Key16_0016BD7C key = self->m_10->vf0();
    s32 ret = 0;
    if (self->m_10->vf2()) {
        Unk_Key16_0016BD7C pos;
        pos = sub_DllField_00005270(self->m_10);
        Unk_FieldUnit_0016BD7C *obj = sub_DllField_00000878(finder, pos);
        if (obj && sub_DllField_000005B0(obj)) {
            s32 kind = sub_DllField_000005C0(obj);
            Unk_DllField_KeyRec *rec = sub_DllField_00005278(obj);
            Unk_Key16_0016BD7C other;
            other.Set(rec->m_4, rec->m_8);
            if (!sub_DllField_000006D8(&other, &key)) return 0;
            if (!self->m_10->vf8(key, rec->m_0)) return 0;
            if (kind == 0x31) {
                ret = 1;
            } else if (kind == 0x32) {
                if (sub_DllField_00005280(self->m_10)) return -1;
                sub_DllField_00005288(self->m_10, &pos);
            }
        }
    }
    return ret;
}
