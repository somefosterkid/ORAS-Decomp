//@flags: fpreg
#include "DllBattle/Unk_DllBattle_Cmd.h"
#include "Unk_DllBattle_vtable_000E57E0.h"

//! DllBattle:0x0000F8C8 _ZN17Unk_DllBattle_Cmd8StepF8C8EPiPKj
bool Unk_DllBattle_Cmd::StepF8C8(int *seq, const u32 *args) {
    switch (*seq) {
    case 0: {
        u8 buf[12];
        u32 n = (u16)args[0];
        u8 b = args[1];
        u32 c = (u16)args[2];
        for (int i = 0; i < (int)n; i++) {
            u32 idx = (u8)i;
            u32 v;
            if (m_list1C4) {
                const u32 *q = m_list1C4->m_ids;
                if (idx < 16) v = q[idx];
                else { f_DllBattle_000003A8(0, 0, 0); v = 0; }
            } else {
                const u32 *p = m_list180.m_ids;
                if (idx < 16) v = p[idx];
                else { f_DllBattle_000003A8(0, 0, 0); v = 0; }
            }
            buf[i] = v;
        }
        f_DllBattle_00047DD4(m_target, n, b, buf, c);
        ++*seq;
        break;
    }
    case 1:
        if (f_DllBattle_00047D28(m_target)) return true;
        break;
    }
    return false;
}
