//@flags: fpreg
#include "Unk_DllBattle_vtable_000E57E0.h"
#include "DllBattle/StateTrace.h"

extern "C" s32 sub_DllBattle_00001228(void);
extern "C" s32 sub_DllBattle_0005C618(Unk_DllBattle_Sub190 *screen);
extern "C" s32 sub_DllBattle_000AC4C4(Unk_DllBattle_Sub190 *screen);
extern "C" void sub_DllBattle_000AC994(Unk_DllBattle_Sub190 *screen, u8 member);
extern "C" u16 sub_DllBattle_0005ADD4(Unk_DllBattle_PokeParam *mon, u8 slot);

static inline void GetChoice(u8 *choice, bool *opt, const Unk_DllBattle_Sub190 *s) { *choice = s->m_41; *opt = s->m_43.m_0[s->m_40]; }
//! DllBattle:0x00044B7C f_00044B7C
bool Unk_DllBattle_vtable_000E57E0::f_00044B7C() {
    TraceStep(0x831);
    if (sub_DllBattle_00001228()) {
        return false;
    }
    switch (m_6bc) {
    case 0:
        if (sub_DllBattle_0005C618(m_190)) {
            sub_DllBattle_000AC994(m_190, m_6c4);
            m_6bc++;
        }
        return false;
    case 1:
        if (sub_DllBattle_000AC4C4(m_190)) {
            GetChoice(&m_6a8, &m_6a9, m_190);
            m_6bc++;
        }
        return false;
    case 2:
        switch (m_6a8) {
        case 2:
            m_764->m_fight.m_cmd = 0;
            break;
        case 10:
        case 11:
        case 12:
        case 13:
        case 18:
            m_764->m_fight.m_target = 10;
            m_764->m_fight.m_cmd = 1;
            if (m_6a8 == 18) {
                m_764->m_fight.m_waza = 165;
            } else {
                m_764->m_fight.m_waza = sub_DllBattle_0005ADD4(m_760, m_6a8 - 10);
            }
            m_764->m_raw = (m_764->m_raw & ~0x8000000) | (m_190->m_4b << 27);
            m_764->m_fight.m_rotDir = 0;
            m_764->m_fight.m_28 = m_6a9;
            if (m_768) {
                m_768->m_rotate.m_kind6.m_cmd = 1;
                m_768->m_rotate.m_kind6.m_dir = 0;
            }
            break;
        case 8:
            m_700 = 8;
            m_764->m_kind6.m_cmd = 6;
            m_764->m_kind6.m_dir = 2;
            if (m_768) {
                m_768->m_rotate.m_raw = m_764->m_raw;
                m_6c4 = 2;
                m_760 = m_768->m_member[2].m_mon;
            }
            break;
        case 9:
            m_700 = 9;
            m_764->m_kind6.m_cmd = 6;
            m_764->m_kind6.m_dir = 1;
            if (m_768) {
                m_768->m_rotate.m_raw = m_764->m_raw;
                m_6c4 = 1;
                m_760 = m_768->m_member[1].m_mon;
            }
            break;
        case 7:
            m_764->m_fight.m_cmd = 5;
            break;
        }
        if (m_6a8 == 2 || m_6a8 == 10 || m_6a8 == 11 || m_6a8 == 12 || m_6a8 == 13 || m_6a8 == 18 || vf25() != 3) {
            m_6bc = 1;
            return true;
        }
        m_6bc++;
        break;
    case 3:
        if (sub_DllBattle_0005C618(m_190)) {
            sub_DllBattle_000AC994(m_190, m_6c4);
            m_6bc++;
        }
        return false;
    case 4:
        if (sub_DllBattle_000AC4C4(m_190)) {
            GetChoice(&m_6a8, &m_6a9, m_190);
            m_6bc++;
        }
        return false;
    case 5:
        switch (m_6a8) {
        case 2:
            m_764->m_fight.m_cmd = 0;
            m_6bc = 3;
            return true;
        case 10:
        case 11:
        case 12:
        case 13:
        case 18:
            m_768->m_attack.m_fight.m_target = 10;
            m_768->m_attack.m_fight.m_cmd = 1;
            if (m_6a8 == 18) {
                m_768->m_attack.m_fight.m_waza = 165;
            } else {
                m_768->m_attack.m_fight.m_waza = sub_DllBattle_0005ADD4(m_760, m_6a8 - 10);
            }
            m_768->m_attack.m_raw = (m_768->m_attack.m_raw & ~0x8000000) | (m_190->m_4b << 27);
            m_768->m_attack.m_fight.m_rotDir = m_764->m_kind6.m_dir;
            m_768->m_attack.m_fight.m_28 = m_6a9;
            m_6bc = 3;
            return true;
        default:
            m_700 = 2;
            m_6c4 = 0;
            m_760 = m_768->m_member[0].m_mon;
            m_6bc = 0;
            break;
        }
        break;
    }
    return false;
}
