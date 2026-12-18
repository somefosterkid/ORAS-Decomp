// g6w427: the 7-word heads of the battle-menu update pairs (clusters 15 and 26); the state machine each falls into
// starts at the next word (config/as-v1.4/starts.d/DllBattle.txt).
#include "types.h"
#include "DllBattle/Unk_DllBattle_SeqPanel.h"

extern "C" void sub_DllBattle_00001B90(u32 h);
extern "C" void sub_DllBattle_00097C28(Unk_DllBattle_SeqPanel *p);
extern "C" void sub_DllBattle_0009F66C(Unk_DllBattle_SeqPanel *p);
extern "C" void sub_DllBattle_000928F4(Unk_DllBattle_SeqPanel *p);
extern "C" void sub_DllBattle_000974D0(Unk_DllBattle_SeqPanel *p);
extern "C" void sub_DllBattle_000A3C60(Unk_DllBattle_SeqPanel *p);
extern "C" void sub_DllBattle_000A496C(Unk_DllBattle_SeqPanel *p);

//! DllBattle:0x00097C0C sub_DllBattle_00097C0C
extern "C" void sub_DllBattle_00097C0C(Unk_DllBattle_SeqPanel *p)
{
    sub_DllBattle_00001B90(p->m_e8);
    sub_DllBattle_00097C28(p);
}

//! DllBattle:0x0009F650 sub_DllBattle_0009F650
extern "C" void sub_DllBattle_0009F650(Unk_DllBattle_SeqPanel *p)
{
    sub_DllBattle_00001B90(p->m_e8);
    sub_DllBattle_0009F66C(p);
}

//! DllBattle:0x000928D8 sub_DllBattle_000928D8
extern "C" void sub_DllBattle_000928D8(Unk_DllBattle_SeqPanel *p)
{
    sub_DllBattle_00001B90(p->m_e8);
    sub_DllBattle_000928F4(p);
}

//! DllBattle:0x000974B4 sub_DllBattle_000974B4
extern "C" void sub_DllBattle_000974B4(Unk_DllBattle_SeqPanel *p)
{
    sub_DllBattle_00001B90(p->m_e8);
    sub_DllBattle_000974D0(p);
}

//! DllBattle:0x000A3C44 sub_DllBattle_000A3C44
extern "C" void sub_DllBattle_000A3C44(Unk_DllBattle_SeqPanel *p)
{
    sub_DllBattle_00001B90(p->m_e8);
    sub_DllBattle_000A3C60(p);
}

//! DllBattle:0x000A4950 sub_DllBattle_000A4950
extern "C" void sub_DllBattle_000A4950(Unk_DllBattle_SeqPanel *p)
{
    sub_DllBattle_00001B90(p->m_e8);
    sub_DllBattle_000A496C(p);
}
