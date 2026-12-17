//! 0x0043E570 sub_0043E570
// fuzzy twin of 0x0043EC38 sub_0043EC38 (tools/g6/fuzzytwin.py, similarity 1.000)
#include "Unk_Time64.h"


void sub_0043E570(Unk_TimeStamp* a0) {
    Unk_Time64 t;
    a0->m_head = (a0->m_head & 0x80FFFFFF) | 0x8E000000;
    sub_001399F0(&t);
    sub_0012B724(&t);
    u32 v = sub_0012FBDC(&t);
    sub_00126174(&t);
    a0->m_time = v;
}