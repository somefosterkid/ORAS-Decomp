//@flags: fpreg
#include "types.h"
#include "Unk_Words3.h"

//! DllBattle:0x000132C4 sub_DllBattle_000132C4
extern "C" void sub_DllBattle_000132C4(Unk_Words3PairHolder *p, Unk_Words3 *a, Unk_Words3 *b, u32 v)
{
    p->m_8c = *a;
    p->m_98 = *b;
    p->m_88 = v;
}
