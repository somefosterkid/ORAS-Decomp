//! 0x004B7460 sub_main_004B7460
#include "types.h"
#include "main/sub_main_004B7460.h"
#include "nw_ut_Flag_g6t897.h"

extern "C" void sub_main_004B7460(void *, nw::gfx::CalculatedTransform *target, const nw::gfx::CalculatedTransform *source, f32 weight) {
    s32 temp_r3;

    if (weight != -1.0f) {
        temp_r3 = target->m_Flags.bits;
        if (!(!nw::ut::CheckFlag<u32>(temp_r3, 0x10U))) {
            target->m_Matrix.m[0][0] = source->m_Matrix.m[0][0] * weight;
            target->m_Matrix.m[0][1] = source->m_Matrix.m[0][1] * weight;
            target->m_Matrix.m[0][2] = source->m_Matrix.m[0][2] * weight;
            {
                f32 *row = &target->m_Matrix.m[1][0];
                row[0] = source->m_Matrix.m[1][0] * weight;
                row[1] = source->m_Matrix.m[1][1] * weight;
                row[2] = source->m_Matrix.m[1][2] * weight;
            }
        } else {
            target->m_Matrix.m[0][0] = target->m_Matrix.m[0][0] + source->m_Matrix.m[0][0] * weight;
            target->m_Matrix.m[0][1] = target->m_Matrix.m[0][1] + source->m_Matrix.m[0][1] * weight;
            target->m_Matrix.m[0][2] = target->m_Matrix.m[0][2] + source->m_Matrix.m[0][2] * weight;
            target->m_Matrix.m[1][0] = target->m_Matrix.m[1][0] + source->m_Matrix.m[1][0] * weight;
            target->m_Matrix.m[1][1] = target->m_Matrix.m[1][1] + source->m_Matrix.m[1][1] * weight;
            target->m_Matrix.m[1][2] = target->m_Matrix.m[1][2] + source->m_Matrix.m[1][2] * weight;
        }
        target->m_Flags.bits = (temp_r3 & ~0x10) | 0x800;
    }
}
