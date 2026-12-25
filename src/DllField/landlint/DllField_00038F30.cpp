//! DllField:0x00038F30 sub_DllField_00038F30
#include "types.h"
#include "DllField/Unk_DllField_Batch_g6t4805.h"
#include "DllField/FieldMonMessage.h"
#include "DllField/sub_DllField_00001E90.h"
extern "C" s32 sub_DllField_00038F30(Unk_DllField_Unit_00038A1C *unit, s8 a, s32 b, f32 value)
{
    Unk_DllField_Anim_00038F30 *anim;
    s32 result;
    result = 0;
    anim = unit->m_1ac;
    if (anim != 0) {
        unit->m_1b0 = 1;
        unit->m_200.m_20 = 0;
        unit->m_1b1 = (s8)b;
        result = anim->vf6(a);
        if (result == 0) {
            sub_DllField_00000330(0, 0, 0);
        }
        unit->m_1ac->m_128 = value;
        sub_DllField_00001E90(unit->m_1ac, 0.0f);
    }
    return result;
}
