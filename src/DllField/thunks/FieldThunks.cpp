#include "types.h"

void *f_DllField_00070D40(void *p);
void *f_DllField_0006FAE8(void *p);
void f_DllField_0006644C(void *p);

//! DllField:0x000E9788 f_DllField_000E9788
void f_DllField_000E9788(u8 *self)
{
    void *p = f_DllField_00070D40(self - 0xE0);
    delete (u8 *)p;
}

//! DllField:0x000EA004 f_DllField_000EA004
void f_DllField_000EA004(u8 *self)
{
    void *p = f_DllField_0006FAE8(self - 0x38);
    delete (u8 *)p;
}
