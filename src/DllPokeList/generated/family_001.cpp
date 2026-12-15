// written by tools/g6/genfamily.py: a matched sibling's source with this function's values; each matches

#include "types.h"

void *f_DllPokeList_00008FA0(void *p);
void *f_DllPokeList_000066AC(void *p);

//! DllPokeList:0x00010634 f_DllPokeList_00010634
void f_DllPokeList_00010634(u8 *self)
{
    void *p = f_DllPokeList_00008FA0(self - 0xC);
    delete (u8 *)p;
}

//! DllPokeList:0x00010648 f_DllPokeList_00010648
void f_DllPokeList_00010648(u8 *self)
{
    void *p = f_DllPokeList_000066AC(self - 0xC);
    delete (u8 *)p;
}

//! DllPokeList:0x000107DC f_DllPokeList_000107DC
void f_DllPokeList_000107DC(u8 *self)
{
    void *p = f_DllPokeList_00008FA0(self - 0x20);
    delete (u8 *)p;
}

