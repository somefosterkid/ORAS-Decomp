//@flags: fpreg
#include "DllBattle/Unk_DllBattle_Cmd.h"

//! DllBattle:0x0000F2F0 _ZN17Unk_DllBattle_Cmd8StepF2F0EPiPKj
bool Unk_DllBattle_Cmd::StepF2F0(int *seq, const u32 *args) {
    u8 id = args[0];
    switch (*seq) {
    case 0: {
        u32 v = (u16)args[1];
        Unk_DllBattle_Snd40 *s = m_snd40;
        u8 b = args[0];
        s->m_id = b;
        s->m_val = v;
        if (s->m_handle) {
            f_DllBattle_00051104(s->m_handle);
            s->m_handle = 0;
        }
        if (b != 0 && s->m_on != 0) s->m_handle = f_DllBattle_00075D34(0, b);
        if (id < 8) f_DllBattle_0003EE2C(m_target, id);
        if (m_next == &Unk_DllBattle_Cmd::Step7608) return true;
        ++*seq;
        break;
    }
    case 1:
        if (f_DllBattle_00045784(m_target)) {
            f_DllBattle_000788E8(m_target, data_DllBattle_000DBE28[id].m_id, 0);
            ++*seq;
        }
        break;
    case 2:
        if (f_DllBattle_0007B274(m_target)) return true;
        break;
    }
    return false;
}
