#include "types.h"
#include "Unk_main_003D05E4.h"
#include "Unk_main_Obj48.h"

//! 0x003D0658 _ZN17Unk_main_003D05E413SetupAndClearEhiiif
int Unk_main_003D05E4::SetupAndClear(u8 a, int b, int c, int e, f32 d)
{
    int r = Setup(a, b, c, e, d);
    m_49 = 0;
    return r;
}

void* sub_0019C360(void* p);
void sub_0019C540(void* p);
void sub_00371518(int a, int b);

//! 0x003EFA40 _Z10f_003EFA40PvP14Unk_main_Obj48
bool f_003EFA40(void* unused, Unk_main_Obj48* o)
{
    void* p = sub_0019C360(o->m_48);
    sub_0019C540(p);
    sub_00371518(2, 2);
    return true;
}
