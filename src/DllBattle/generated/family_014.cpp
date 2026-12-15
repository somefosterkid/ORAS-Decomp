// written by tools/g6/genfamily.py: a matched sibling's source with this function's values; each matches

#include "types.h"

void *f_DllBattle_000575CC(void *p);

//! DllBattle:0x000D3AB0 f_DllBattle_000D3AB0
void f_DllBattle_000D3AB0(u8 *self)
{
    void *p = f_DllBattle_000575CC(self - 0x100);
    delete (u8 *)p;
}

