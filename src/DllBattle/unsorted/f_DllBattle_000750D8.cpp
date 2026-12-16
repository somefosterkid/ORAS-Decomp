#include "types.h"

// Class, field and function names are guesses.

extern void f_DllBattle_000003A8(u32 a, u32 b, u32 c);
extern void f_DllBattle_000753CC();

#include "DllBattle/Unk_DllBattle_000750D8_Sub.h"

#include "DllBattle/Unk_DllBattle_000750D8_Entry.h"

#include "DllBattle/Unk_DllBattle_000750D8.h"

//! DllBattle:0x000750D8 f_DllBattle_000750D8
void Unk_DllBattle_000750D8::f_DllBattle_000750D8() {
    for (u32 i = 0; i < 4; ++i) {
        if (m_entries[i].m_flag != 0xFF) {
            Unk_DllBattle_000750D8_Sub* s = m_entries[i].m_sub;
            if (s->m_1782 != 0 && s->m_1782 != 4) {
                f_DllBattle_000003A8(0, 0, 0);
            }
            s->m_1782 = 0;
            if ((s->m_1783 & 0xF0) != 0) {
                f_DllBattle_000753CC();
            }
        }
    }
}
