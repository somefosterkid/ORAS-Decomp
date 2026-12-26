//@flags: O2
//! DllBattle:0x000102F4 sub_DllBattle_000102F4
#include "types.h"
//<header DllBattle/Unk_DllBattle_000102F4_Arg0.h>

#include "types.h"

// Sixteen words at +0x54..+0x93 of the argument. Only the offsets are known, the names are not.
#include "DllBattle/Unk_DllBattle_000102F4_Words.h"

// Argument layout of sub_DllBattle_000102F4: the words block at +0x54 and a u8 at +0x94.
#include "DllBattle/Unk_DllBattle_000102F4_Arg0.h"

//</header>

extern "C" void sub_DllBattle_000102F4(Unk_DllBattle_000102F4_Arg0 *value) {
    Unk_DllBattle_000102F4_Words *w = &value->m_54;
    value->m_94 = 0;
    w->m_w[0] = 0;
    w->m_w[1] = 0;
    w->m_w[2] = 0;
    w->m_w[3] = 0;
    w->m_w[4] = 0;
    w->m_w[5] = 0;
    w->m_w[6] = 0;
    w->m_w[7] = 0;
    w->m_w[8] = 0;
    w->m_w[9] = 0;
    w->m_w[10] = 0;
    w->m_w[11] = 0;
    w->m_w[12] = 0;
    w->m_w[13] = 0;
    w->m_w[14] = 0;
    w->m_w[15] = 0;
}
