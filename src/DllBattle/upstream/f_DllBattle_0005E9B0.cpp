// from lovinitvernon/oras-decomp (CC0), src/DllBattle/unsorted/f_DllBattle_0005E9B0.cpp
#include "DllBattle/upstream/f_DllBattle_0005E9B0.h"
//! DllBattle:0x0005E9B0 f_DllBattle_0005E9B0
void f_DllBattle_0005E9B0(SwapOwner* o, int a, int b)
{
    SwapEntry* tmp = o->entries[a];
    o->entries[a] = o->entries[b];
    o->entries[b] = tmp;

    u32 v = o->entries[a]->value;
    o->entries[a]->value = o->entries[b]->value;
    o->entries[b]->value = v;
}
