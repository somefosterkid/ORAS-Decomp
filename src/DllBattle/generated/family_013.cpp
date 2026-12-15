// written by tools/g6/genfamily.py: a matched sibling's source with this function's values; each matches

#include "types.h"

void *f_DllBattle_00053D38(void *p);

//! DllBattle:0x000D3940 f_DllBattle_000D3940
void f_DllBattle_000D3940(u8 *self)
{
    void *p = f_DllBattle_00053D38(self - 0xE8);
    delete (u8 *)p;
}

