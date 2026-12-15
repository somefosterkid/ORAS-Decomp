#include "Unk_VfObj7.h"

//! 0x00123574 _Z12sub_00123574PvP10Unk_VfObj7
void sub_00123574(void* a, Unk_VfObj7* o)
{
    int v = o->vf7();
    sub_0012BB30(o, a, v, 1);
}

//! 0x001120AC _Z12sub_001120ACP10Unk_VfObj7PvS1_S1_i
void sub_001120AC(Unk_VfObj7* o, void* a, void* b, void* c, int neg)
{
    int n = neg;
    int v = o->vf7();
    if (n != 0)
        v = -v;
    void* r = sub_0012BB30(o, b, v, 0);
    sub_00112118(r, a, b, c, 0, 0);
}
