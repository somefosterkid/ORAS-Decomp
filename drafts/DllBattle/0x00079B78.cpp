//@flags: fpreg
//! DllBattle:0x00079B78 sub_DllBattle_00079B78
#include "types.h"
#include "DllBattle/Unk_DllBattle_this_00005DF4.h"
#include "DllBattle/Unk_DllBattle_00079B78.h"

extern "C" void sub_DllBattle_000003A8(u32 a, u32 b, u32 c);
extern "C" s32 sub_DllBattle_00000438(u16 id);
extern "C" s32 sub_DllBattle_000004A8(u32 a0, s32 a1);
extern "C" s32 sub_DllBattle_00029794(Unk_DllBattle_00079B78_Field *field, u32 a1, Unk_DllBattle_00079B78_Poke *poke, u32 id);
extern "C" u32 sub_DllBattle_00077808(u32 word);
extern "C" u16 sub_DllBattle_00079A5C(Unk_DllBattle_00079B78_Poke *poke, Unk_DllBattle_00079B78_Field *field);
extern "C" void sub_DllBattle_0007A4E8(Unk_DllBattle_this_00005DF4 *msg, u32 value);
extern "C" void sub_DllBattle_0007A520(Unk_DllBattle_this_00005DF4 *self, u8 arg1, s16 arg2);

static __forceinline bool HasWaza(const Unk_DllBattle_00079B78_Poke *poke, u32 waza) {
    return poke->m_11C[0].m_0 == waza || poke->m_11C[1].m_0 == waza || poke->m_11C[2].m_0 == waza ||
           poke->m_11C[3].m_0 == waza;
}

static __forceinline u32 UnpackWaza(u32 w) {
    switch (w & 7) {
    case 2:
        return (w << 7) >> 16;
    case 3:
        return (w << 23) >> 26;
    case 4:
        return (w << 17) >> 26;
    }
    sub_DllBattle_000003A8(0, 0, 0);
    return 0;
}

static __forceinline bool Same1(u16 id, Unk_DllBattle_00079B78_Poke *poke) { u32 lhs = id; u32 rhs = UnpackWaza(poke->m_50); return lhs == rhs; }
extern "C" bool sub_DllBattle_00079B78(Unk_DllBattle_00079B78_This *self, Unk_DllBattle_00079B78_Poke *poke, u16 id,
                                       Unk_DllBattle_this_00005DF4 *msg) {
    if (id == 0xa5) {
        return false;
    }
    u32 item = sub_DllBattle_00079A5C(poke, self->m_40);
    if (item != 0) {
        if ((poke->m_88 & 7) != 0) {
            u32 waza = sub_DllBattle_00077808(poke->m_88);
            if (HasWaza(poke, waza) && waza != id) {
                const u32 limit = 0x26E;
                if (!(waza != 0 && waza < limit)) {
                    sub_DllBattle_000003A8(0, 0, 0);
                }
                if (msg != 0) {
                    sub_DllBattle_0007A520(msg, 1, 0x66);
                    sub_DllBattle_0007A4E8(msg, item);
                    sub_DllBattle_0007A4E8(msg, waza);
                }
                return true;
            }
        }
        if (item == 0x280 && !sub_DllBattle_00000438(id)) {
            if (msg != 0) {
                sub_DllBattle_0007A520(msg, 1, 0x67);
                sub_DllBattle_0007A4E8(msg, item);
            }
            return true;
        }
    }
    if ((poke->m_78 & 7) != 0) {
        u32 waza = sub_DllBattle_00077808(poke->m_78);
        if (id != waza) {
            if (msg != 0) {
                sub_DllBattle_0007A520(msg, 1, 0x68);
                sub_DllBattle_0007A4E8(msg, poke->m_19);
                sub_DllBattle_0007A4E8(msg, waza);
            }
            return true;
        }
    }
    if ((poke->m_48 & 7) != 0 && !sub_DllBattle_00000438(id)) {
        if (msg != 0) {
            sub_DllBattle_0007A520(msg, 2, 0x23b);
            sub_DllBattle_0007A4E8(msg, poke->m_19);
            sub_DllBattle_0007A4E8(msg, id);
        }
        return true;
    }
    if ((poke->m_4C & 7) != 0 && poke->m_162 == id) {
        if (msg != 0) {
            sub_DllBattle_0007A520(msg, 2, 0x244);
            sub_DllBattle_0007A4E8(msg, poke->m_19);
            sub_DllBattle_0007A4E8(msg, id);
        }
        return true;
    }
    if ((poke->m_50 & 7) != 0 && Same1(id, poke)) {
        if (msg != 0) {
            sub_DllBattle_0007A520(msg, 2, 0x253);
            sub_DllBattle_0007A4E8(msg, poke->m_19);
            sub_DllBattle_0007A4E8(msg, id);
        }
        return true;
    }
    if ((poke->m_58 & 7) != 0 && sub_DllBattle_000004A8(id, 0xc)) {
        if (msg != 0) {
            sub_DllBattle_0007A520(msg, 2, 0x37d);
            sub_DllBattle_0007A4E8(msg, poke->m_19);
            sub_DllBattle_0007A4E8(msg, id);
        }
        return true;
    }
    if (self->m_40->m_280 != 0 && sub_DllBattle_00029794(self->m_40, self->m_8, poke, id)) {
        if (msg != 0) {
            sub_DllBattle_0007A520(msg, 2, 0x24d);
            sub_DllBattle_0007A4E8(msg, poke->m_19);
            sub_DllBattle_0007A4E8(msg, id);
        }
        return true;
    }
    if (self->m_40->m_27C != 0 && sub_DllBattle_000004A8(id, 9)) {
        if (msg != 0) {
            sub_DllBattle_0007A520(msg, 2, 0x444);
            sub_DllBattle_0007A4E8(msg, poke->m_19);
            sub_DllBattle_0007A4E8(msg, id);
        }
        return true;
    }
    if (id == 0x232 && !(poke->m_16C & 1)) {
        if (msg != 0) {
            sub_DllBattle_0007A520(msg, 2, 0x4a8);
            sub_DllBattle_0007A4E8(msg, poke->m_19);
        }
        return true;
    }
    if (self->m_0->m_10->m_B0 != 0 && sub_DllBattle_000004A8(id, 0xe)) {
        if (msg != 0) {
            sub_DllBattle_0007A520(msg, 1, 0x100);
        }
        return true;
    }
    return false;
}
