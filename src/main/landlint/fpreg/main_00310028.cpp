//@flags: fpreg
//! 0x00310028 sub_main_00310028
#include "main/Unk_Vec2Flag_00310028.h"

extern "C" void sub_main_00310028(Unk_00310028_Ref *h, const Unk_00310028_Pair *p) {
    Unk_00310028_Obj *o = h->m_0;
    Unk_00310028_Pair v = *p;
    Unk_00310028_Pair *cur = &o->m_10;
    bool same = false;
    if (cur->x == v.x) same = cur->y == v.y;
    if (!same) {
        Unk_00310028_Pair *d = &o->m_10;
        d->x = v.x;
        d->y = v.y;
        h->m_0->m_24 = 1;
    }
}
