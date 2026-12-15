// written by tools/g6/genfamily.py: a matched sibling's source with this function's values; each matches

#include "Unk_FlagTarget.h"
#include "Unk_SubObjForwarders.h"
#include "Unk_ScopedRef.h"

int sub_002E14F0(Unk_Inner1F7 *, int, int, int, int);
int sub_002E1640(Unk_Inner1F7 *, int, int, int, int);
void sub_001F7984(Unk_ScopedRef *, int);
void sub_001F7768(Unk_ScopedRef *, int);
int sub_0027E4E8(Unk_Inner1F7 *, int, int, int, int);
int sub_0027FFF8(Unk_Inner1F7 *, int, int, int, int);
int sub_00285D34(Unk_Inner1F7 *, int, int, int, int);
int sub_00286AF0(Unk_Inner1F7 *, int, int, int, int);
int sub_00286C34(Unk_Inner1F7 *, int, int, int, int);
int sub_002837B0(Unk_Inner1F7 *, int, int, int, int);
int sub_001F7C00(Unk_Inner1F7 *, int, int, int, int);

//! 0x00200B24 sub_00200B24
Unk_FlagTarget *sub_00200B24(Unk_FlagTarget *p, int flag) {
    if (flag)
        sub_0012FF84(p);
    else
        sub_0012FF68(p);
    return p;
}

//! 0x002E0118 sub_002E0118
int sub_002E0118(Unk_Holder4_1F7 *h, int a, int b, int c, int d) { return sub_002E14F0(&h->m_inner, a, b, c, d); }

//! 0x002E0148 sub_002E0148
int sub_002E0148(Unk_Holder4_1F7 *h, int a, int b, int c, int d) { return sub_002E1640(&h->m_inner, a, b, c, d); }

//! 0x004A7B8C sub_004A7B8C
void sub_004A7B8C(Unk_ScopedUser *u, int a) {
    Unk_ScopedRef r = sub_004A7BAC(u);
    sub_001F7984(&r, a);
}

//! 0x004A7BD4 sub_004A7BD4
void sub_004A7BD4(Unk_ScopedUser *u, int a) {
    Unk_ScopedRef r = sub_004A7BAC(u);
    sub_001F7768(&r, a);
}

//! 0x004F02F4 sub_004F02F4
int sub_004F02F4(Unk_Holder8_1F7 *h, int a, int b, int c, int d) { return sub_0027E4E8(&h->m_inner, a, b, c, d); }

//! 0x004F03E8 sub_004F03E8
int sub_004F03E8(Unk_Holder8_1F7 *h, int a, int b, int c, int d) { return sub_0027FFF8(&h->m_inner, a, b, c, d); }

//! 0x004F065C sub_004F065C
int sub_004F065C(Unk_Holder8_1F7 *h, int a, int b, int c, int d) { return sub_00285D34(&h->m_inner, a, b, c, d); }

//! 0x004F0674 sub_004F0674
int sub_004F0674(Unk_Holder8_1F7 *h, int a, int b, int c, int d) { return sub_00286AF0(&h->m_inner, a, b, c, d); }

//! 0x004F0694 sub_004F0694
int sub_004F0694(Unk_Holder8_1F7 *h, int a, int b, int c, int d) { return sub_00286C34(&h->m_inner, a, b, c, d); }

//! 0x004F06BC sub_004F06BC
int sub_004F06BC(Unk_Holder8_1F7 *h, int a, int b, int c, int d) { return sub_002837B0(&h->m_inner, a, b, c, d); }

//! 0x004F0F7C sub_004F0F7C
int sub_004F0F7C(Unk_Holder4_1F7 *h, int a, int b, int c, int d) { return sub_001F7C00(&h->m_inner, a, b, c, d); }

