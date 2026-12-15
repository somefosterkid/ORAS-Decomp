// written by tools/g6/genfamily.py: a matched sibling's source with this function's values; each matches

#include "types.h"

void *f_DllStatus_000083A0(void *p);
void *f_DllStatus_000082BC(void *p);

//! DllStatus:0x0000EA8C f_DllStatus_0000EA8C
void f_DllStatus_0000EA8C(u8 *self)
{
    void *p = f_DllStatus_000083A0(self - 0x1C);
    delete (u8 *)p;
}

//! DllStatus:0x0000EB14 f_DllStatus_0000EB14
void f_DllStatus_0000EB14(u8 *self)
{
    void *p = f_DllStatus_000083A0(self - 0x8);
    delete (u8 *)p;
}

//! DllStatus:0x0000EB30 f_DllStatus_0000EB30
void f_DllStatus_0000EB30(u8 *self)
{
    void *p = f_DllStatus_000082BC(self - 0x8);
    delete (u8 *)p;
}

