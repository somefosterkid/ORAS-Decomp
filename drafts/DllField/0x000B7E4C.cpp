//! DllField:0x000B7E4C sub_DllField_000B7E4C //@flags: fpreg
#include "types.h"
#include "DllField/Unk_DllField_KeyHolder.h"

extern "C" Unk_Key16_0016BD7C sub_DllField_00005290(Unk_DllField_KeyOwner *owner);
extern "C" void *sub_DllField_00000878(void *finder, const Unk_Key16_0016BD7C *pos);
extern "C" s32 sub_DllField_000005B0(void *obj);
extern "C" s32 sub_DllField_000005C0(void *obj);
extern "C" Unk_DllField_KeyRec *sub_DllField_00003DC0(void *obj);
extern "C" bool sub_DllField_000006D8(const Unk_Key16_0016BD7C *a, const Unk_Key16_0016BD7C *b);
extern "C" s32 sub_DllField_00005298(Unk_DllField_KeyOwner *owner);
extern "C" void sub_DllField_000052A0(Unk_DllField_KeyOwner *owner, const Unk_Key16_0016BD7C *pos);

extern "C" s32 sub_DllField_000B7E4C(Unk_DllField_Holder8 *self, void *finder) {
    Unk_Key16_0016BD7C key = self->m_8->vf0();
    s32 ret = 0;
    if (self->m_8->vf2()) {
        Unk_Key16_0016BD7C pos;
        pos = sub_DllField_00005290(self->m_8);
        void *obj = sub_DllField_00000878(finder, &pos);
        if (obj && sub_DllField_000005B0(obj)) {
            s32 kind = sub_DllField_000005C0(obj);
            Unk_DllField_KeyRec *rec = sub_DllField_00003DC0(obj);
            Unk_Key16_0016BD7C other;
            other.Set(rec->m_4, rec->m_8);
            if (!sub_DllField_000006D8(&other, &key)) return 0;
            if (!self->m_8->vf8(key, rec->m_0)) return 0;
            if (kind == 0x19) {
                ret = 1;
            } else if (kind == 0x1A) {
                if (sub_DllField_00005298(self->m_8)) return -1;
                sub_DllField_000052A0(self->m_8, &pos);
            }
        }
    }
    return ret;
}
