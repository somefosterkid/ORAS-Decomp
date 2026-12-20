//@flags: fpreg
#include "types.h"
#include "Unk_Words3.h"

//! DllContest:0x000007B0 sub_DllContest_000007B0
extern "C" void sub_DllContest_000007B0(Unk_Words3PairHolder *p, Unk_Words3 *a, Unk_Words3 *b, u32 v)
{
    p->m_8c = *a;
    p->m_98 = *b;
    p->m_88 = v;
}
