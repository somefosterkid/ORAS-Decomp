//! DllBattle:0x000511D8 sub_DllBattle_000511D8
#include "DllBattle/Unk_00051210.h"
extern "C" void sub_DllBattle_000511D8(Unk_00051210 *q, u32 v)
{
    if (q->m_y < 8) {
        q->m_args[q->m_y++] = v;
    }
}
