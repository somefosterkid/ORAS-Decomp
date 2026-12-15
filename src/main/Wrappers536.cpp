#include "types.h"
#include "Unk_Forwarder.h"

// Default-argument forwarders: each calls a neighbouring overload with zeroes appended.
void sub_0053A18C(int, int, int, int, int, int);
void sub_0053A51C(int, int, int, int, int, int, int);
void sub_0053A3C8(int, int, int, int, int, int, int, int);
void sub_005398B8(int, int, int, int, int, int, int, int);
void sub_00539A38(int, int, int, int, int, int, int, int);
void sub_00539BB8(int, int, int, int, int);
void sub_0053FD18(void *, u32 *, u32 *, int);

//! 0x00539898 sub_00539898
void sub_00539898(int a, int b, int c, int d)
{
    sub_0053A18C(a, b, c, d, 0, 0);
}

//! 0x00539878 sub_00539878
void sub_00539878(int a, int b, int c, int d, int e)
{
    sub_0053A18C(a, b, c, 0, d, e);
}

//! 0x0053A328 sub_0053A328
void sub_0053A328(int a, int b, int c, int d)
{
    sub_0053A51C(a, b, c, d, 0, 0, 0);
}

//! 0x00539828 sub_00539828
void sub_00539828(int a, int b, int c, int d)
{
    sub_005398B8(a, b, c, d, 0, 0, 0, 0);
}

//! 0x0053ABB4 sub_0053ABB4
void sub_0053ABB4(int a, int b, int c, int d)
{
    sub_00539A38(a, b, c, d, 0, 0, 0, 0);
}

//! 0x0053AC78 sub_0053AC78
void sub_0053AC78(int a, int b, int c, int d, int e)
{
    sub_00539BB8(a, b, c, d, e);
}

//! 0x0053FE48 sub_0053FE48
void sub_0053FE48(void *a, u32 *b, int c)
{
    u32 v = *b;
    sub_0053FD18(a, b, &v, c);
}

//! 0x0053F1D0 sub_0053F1D0
void sub_0053F1D0(Unk_Forwarder *p, int a, int b) { p->m_04->vf4(a, b); }

//! 0x0053F268 sub_0053F268
void sub_0053F268(Unk_Forwarder *p, int a, int b) { p->m_04->vf4(a, b); }

//! 0x0053F1E0 sub_0053F1E0
void sub_0053F1E0(Unk_Forwarder *p, int a, int b) { p->m_04->vf3(a, b); }

//! 0x005408E4 sub_005408E4
void sub_005408E4(u8 *p)
{
    for (int i = 15; i > 0; i--)
        if (++p[i] != 0)
            break;
}
