//@flags: fpreg
//! DllBattle:0x000AB904 sub_DllBattle_000AB904
#include "types.h"
#include "DllBattle/Unk_DllBattle_Sel_000AB904.h"

extern "C" void sub_DllBattle_000003A8(u32 a, u32 b, u32 c);
extern "C" const Unk_DllBattle_Tables_000AB904 data_DllBattle_000E0BA4;

static __forceinline bool IsLive(const Unk_DllBattle_Target_000AB904 *p)
{
    return p != 0 && p->m_24 != 0;
}

static __forceinline u8 GetKind(const Unk_DllBattle_Target_000AB904 *p)
{
    if (!IsLive(p)) {
        return 0;
    }
    return p->m_d9;
}


static __forceinline u32 CollectBits(const Unk_DllBattle_Sel_000AB904 *self, const u8 *ids, u32 count)
{
    u32 bits = 0;
    for (u8 i = 0; count > i; i++) {
        u8 id = ids[i];
        if (self->m_93 == 3 && self->m_84 != 0 && self->m_84->vf10(id)) {
            bits |= 1 << ids[i];
        }
    }
    return bits;
}
static __forceinline u32 GetSlot(const Unk_DllBattle_Sel_000AB904 *self)
{
    if (IsLive(self->m_84)) {
        sub_DllBattle_000003A8(0, 0, 0);
    }
    u32 slot = self->m_84->m_da;
    if (slot == 0xff) {
        sub_DllBattle_000003A8(0, 0, 0);
        slot = 10;
    }
    return slot;
}
extern "C" u8 sub_DllBattle_000AB904(Unk_DllBattle_Sel_000AB904 *self) {
    Unk_DllBattle_Sel_000AB904 *self_s3 = self;
    Unk_DllBattle_Sel_000AB904 *self_s2 = self;
    Unk_DllBattle_Sel_000AB904 *self_s = self;
    switch (self->m_38) {
    case 0:
        if (self->m_93 == 3) {
            self->m_38 = 1;
        }
        break;
    case 1:
        {
            Unk_DllBattle_IdList_000AB904 normal = data_DllBattle_000E0BA4.m_84;
            Unk_DllBattle_IdList_000AB904 special = data_DllBattle_000E0BA4.m_8c;
            const Unk_DllBattle_IdList_000AB904 &list = self->m_0->vf25() == 4 ? special : normal;
            self->m_54 = CollectBits(self, list.m_ids, 6);
            if (!IsLive(self->m_84)) {
                break;
            }
            switch (GetKind(self_s3->m_84)) {
            case 0:
            default:
                return 2;
            case 1:
            }
            if (self_s2->m_84->m_da == 0xff) {
                return 10;
            }
            return GetSlot(self_s) + 10;
        }
    }
    return 0;
}
