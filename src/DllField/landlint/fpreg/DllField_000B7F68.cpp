//@flags: fpreg
//! DllField:0x000B7F68 sub_DllField_000B7F68
#include "types.h"
//<header DllField/Unk_DllField_HolderC.h>

#include "types.h"
#include "DllField/Unk_DllField_KeyHolder.h"

// The argument object of DllField:000B7F68 (read by offset only): the key owner sits at +0xC.
#include "DllField/Unk_DllField_HolderC.h"

//</header>
#include "DllField/Unk_DllField_KeyHolder.h"
#include "Unk_FieldUnit_0016BD7C.h"
#include "DllField/Unk_DllFieldSlots.h"

extern "C" Unk_Key16_0016BD7C sub_DllField_000052A8(Unk_DllField_KeyOwner *owner);
extern "C" Unk_DllField_KeyRec *sub_DllField_000052B0(Unk_FieldUnit_0016BD7C *unit);
extern "C" bool sub_DllField_000052B8(Unk_FieldUnit_0016BD7C *unit);
extern "C" bool sub_DllField_00003C70(Unk_FieldUnit_0016BD7C *unit);
extern "C" bool sub_DllField_000052C0(Unk_DllField_KeyOwner *owner);
extern "C" void sub_DllField_000052C8(Unk_DllField_KeyOwner *owner, const Unk_Key16_0016BD7C *pos);

static __forceinline Unk_Key16_0016BD7C Call1(Unk_DllField_KeyOwner * a0) { return sub_DllField_000052A8(a0); }
extern "C" s32 sub_DllField_000B7F68(Unk_DllField_HolderC *self, Unk_FieldUnitSet_00441A7C *finder) {
    Unk_Key16_0016BD7C key = self->m_c->vf0();
    s32 ret = 0;
    if (self->m_c->vf2()) {
        Unk_Key16_0016BD7C pos = Call1(self->m_c);
        Unk_Key16_0016BD7C key2 = pos;
        Unk_FieldUnit_0016BD7C *obj = sub_DllField_00000878(finder, key2);
        if (obj && sub_DllField_000005B0(obj)) {
            s32 kind = sub_DllField_000005C0(obj);
            Unk_DllField_KeyRec *rec = sub_DllField_000052B0(obj);
            Unk_Key16_0016BD7C other;
            other.Set(rec->m_4, rec->m_8);
            if (!sub_DllField_000006D8(&other, &key)) {
                return 0;
            }
            if (!self->m_c->vf8(key, rec->m_0)) {
                return 0;
            }
            if (sub_DllField_000052B8(obj) || sub_DllField_00003C70(obj)) {
                if (kind == 0x2a) {
                    ret = 1;
                } else if (kind == 0x2b) {
                    if (sub_DllField_000052C0(self->m_c)) {
                        return -1;
                    }
                    sub_DllField_000052C8(self->m_c, &key2);
                }
            } else {
                return -1;
            }
        }
    }
    return ret;
}
