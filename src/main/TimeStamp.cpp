#include "Unk_Time64.h"

//! 0x0043EBEC sub_0043EBEC
void sub_0043EBEC(Unk_TimeStamp* a0) {
    Unk_Time64 t;
    a0->m_head = (a0->m_head & 0x80FFFFFF) | 0xB0000000;
    sub_001399F0(&t);
    sub_0012B724(&t);
    u32 v = sub_0012FBDC(&t);
    sub_00126174(&t);
    a0->m_time = v;
}

//! 0x0043EC38 sub_0043EC38
void sub_0043EC38(Unk_TimeStamp* a0) {
    Unk_Time64 t;
    a0->m_head = (a0->m_head & 0x80FFFFFF) | 0xA9000000;
    sub_001399F0(&t);
    sub_0012B724(&t);
    u32 v = sub_0012FBDC(&t);
    sub_00126174(&t);
    a0->m_time = v;
}

//! 0x0043EC84 sub_0043EC84
void sub_0043EC84(Unk_TimeStamp* a0) {
    Unk_Time64 t;
    a0->m_head = (a0->m_head & 0x00FFFFFF) | 0x2F000000;
    sub_001399F0(&t);
    sub_0012B724(&t);
    u32 v = sub_0012FBDC(&t);
    sub_00126174(&t);
    a0->m_time = v;
}

//! 0x0043ECD0 sub_0043ECD0
void sub_0043ECD0(Unk_TimeStamp* a0) {
    Unk_Time64 t;
    a0->m_head = (a0->m_head & 0x00FFFFFF) | 0x28000000;
    sub_001399F0(&t);
    sub_0012B724(&t);
    u32 v = sub_0012FBDC(&t);
    sub_00126174(&t);
    a0->m_time = v;
}
