// written by tools/g6/genfamily.py: a matched sibling's source with this function's values; each matches

#include "types.h"

void *f_DllTownmap_000051AC(void *p);
void *f_DllTownmap_00004F70(void *p);
void *f_DllTownmap_00004E2C(void *p);

//! DllTownmap:0x0000CFE8 f_DllTownmap_0000CFE8
void f_DllTownmap_0000CFE8(u8 *self)
{
    void *p = f_DllTownmap_000051AC(self - 0x7C);
    delete (u8 *)p;
}

//! DllTownmap:0x0000D004 f_DllTownmap_0000D004
void f_DllTownmap_0000D004(u8 *self)
{
    void *p = f_DllTownmap_00004F70(self - 0x7C);
    delete (u8 *)p;
}

//! DllTownmap:0x0000D044 f_DllTownmap_0000D044
void f_DllTownmap_0000D044(u8 *self)
{
    void *p = f_DllTownmap_00004E2C(self - 0x7C);
    delete (u8 *)p;
}

