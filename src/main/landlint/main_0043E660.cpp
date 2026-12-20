//! 0x0043E660 sub_main_0043E660
// twin of 0x0043EC84 sub_0043EC84 (tools/g6/twinxfer.py, distance 1)
#include "Unk_Time64.h"


void sub_main_0043E660(Unk_TimeStamp* a0) {
    Unk_Time64 t;
    a0->m_head = (a0->m_head & 0x00FFFFFF) | 0x0D000000;
    sub_001399F0(&t);
    sub_0012B724(&t);
    u32 v = sub_0012FBDC(&t);
    sub_00126174(&t);
    a0->m_time = v;
}