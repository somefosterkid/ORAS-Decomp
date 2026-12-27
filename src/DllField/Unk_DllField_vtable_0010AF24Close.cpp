//@flags: fpreg
//~ DllField:0x000C1AB4 sub_DllField_000C1AB4
#include "DllField/Unk_DllField_vtable_0010AF24.h"
#include "Unk_FieldUnit_0016BD7C.h"
#include "InlineCopy.h"
#include "proto/sub_DllField_000005F8.h"
#include "proto/sub_DllField_00003AF0.h"
#include "proto/sub_DllField_00003DA8.h"
#include "DllField/sub_DllField_00003D38.h"
#include "DllField/sub_DllField_000005D8.h"
#include "DllField/sub_DllField_00005360.h"

extern "C" void sub_DllField_00005650(Unk_FieldUnit_0016BD7C *unit, u32 a1, u32 a2, const Unk_Key16_0016BD7C *key,
                                      const u64 *ids, u32 count);
extern "C" s32 sub_DllField_000C2108(Unk_DllField_vtable_0010AF24 *self);

extern "C" s32 sub_DllField_000C1AB4(Unk_DllField_vtable_0010AF24 *self) {
    if (self->m_20 != 0 && self->m_20sub->vC(self->m_1c) != 0) {
        f_DllField_000708C4(self, &self->m_20);
    }
    if (self->m_11f == 0) {
        return 6;
    }
    sub_DllField_000005F8();
    sub_DllField_00003D38();
    if (self->m_cc != 0) {
        delete self->m_cc;
        self->m_cc = 0;
    }
    s32 closing = (self->m_11c == 0) ? 1 : 0;
    sub_DllField_00003DA8(self->m_24win, 1, 0);
    if (closing != 0) {
        sub_DllField_00003AF0(self->m_24win, 1);
    }
    self->m_d0 = 0;
    if (self->m_11c == 0) {
        if (self->m_20 != 0) {
            f_DllField_000708C4(self, &self->m_20);
        }
        if (sub_DllField_000C2108(self) != 0) {
            return 0xB;
        }
        return 0x11;
    }
    Unk_FieldUnit_0016BD7C *mine = sub_DllField_000005C8(self->m_68);
    Unk_FieldUnit_0016BD7C *other = sub_DllField_00000878(self->m_68, self->m_88[3]);
    Unk_FieldUnit_Group_004E73AC *theirs = sub_DllField_00003D08(other);
    Unk_FieldUnit_Group_004E73AC *ours = sub_DllField_00003D08(mine);
    u64 ids[3];
    Unk_Key16_0016BD7C key;
    CopyBlockTo<u64, 3>(ids, theirs->m_ids);
    Unk_Key16_0016BD7C read = sub_DllField_000005A0(other);
    key = read;
    sub_DllField_00005650(mine, ours->m_18, theirs->m_18, &key, ids, theirs->m_count);
    if (other != 0) {
        u8 flag = sub_DllField_000005D8(other);
        Unk_Key16_0016BD7C mineKey = sub_DllField_000005A0(mine);
        int count = 1;
        sub_DllField_00005360(other, 0, &mineKey, &flag, count, 1);
    }
    return 0xE;
}
