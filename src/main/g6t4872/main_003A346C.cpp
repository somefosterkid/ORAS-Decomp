//! 0x003A346C sub_main_003A346C
#include "types.h"
#include "Unk_main_small_00353EDC.h"
#include "main/Unk_main_0047FA8C.h"

extern "C" void sub_main_003A346C(Unk_main_0047FA8C_Color *color) {
    u32 head = color->m_0;
    f32 x = color->m_4;
    f32 y = color->m_8;
    f32 z = color->m_c;
    Unk_main_PairQueue *q = data_006173F0.m_48->m_queue;
    Unk_main_Vec3f_003A346C *dst = &q->m_d2c;
    q->m_d28 = head;
    dst->x = x;
    dst->y = y;
    dst->z = z;
}
