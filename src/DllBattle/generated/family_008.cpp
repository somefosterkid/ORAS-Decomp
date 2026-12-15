// written by tools/g6/genfamily.py: a matched sibling's source with this function's values; each matches

#include "types.h"

void *f_DllBattle_00055C04(void *p);

//! DllBattle:0x000D38DC f_DllBattle_000D38DC
void f_DllBattle_000D38DC(u8 *self)
{
    void *p = f_DllBattle_00055C04(self - 0xDC);
    delete (u8 *)p;
}

