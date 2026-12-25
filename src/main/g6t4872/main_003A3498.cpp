//! 0x003A3498 sub_main_003A3498
#include "types.h"
#include "Unk_main_small_00353EDC.h"

extern "C" void sub_main_003A3498(f32 x, f32 y) {
    Unk_main_Point2f *dst = &data_006173F0.m_48->m_queue->m_d38;
    dst->x = x;
    dst->y = y;
}
