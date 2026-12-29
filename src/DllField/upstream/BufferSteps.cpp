// from lovinitvernon/oras-decomp (CC0), src/DllField/unsorted/BufferSteps.cpp
#include "Vec3.h"
#include "DllField/upstream/BufferSteps.h"
//! DllField:0x000460E0 _ZN23Unk_DllField_BufferStep13Step_000460E0Ev
s32 Unk_DllField_BufferStep::Step_000460E0() {
    Unk_DllField_WorkMove* work = GetWork<Unk_DllField_WorkMove>();
    Unk_DllField_Map_BufferSteps* map = m_character->m_field->m_map;
    Unk_DllField_Place_BufferSteps place;
    f_DllField_00086FA0(&place, map->unk_7C, map, &work->m_start);
    work->m_frame++;
    f_DllField_0008F530(&place, work->m_x * work->m_frame / work->m_length, work->m_z * work->m_frame / work->m_length);
    f_DllField_00002118(m_character, &place);
    if (!f_DllField_00002120(m_character, 1) && f_DllField_00001F18(m_character, 0x10000000)) {
        f_DllField_00002128(m_character, 0x10000000);
    } else if (work->m_frame < work->m_length) {
        return 2;
    }
    f_DllField_00001D68(m_character, 0x40);
    f_DllField_00001AB8(m_character);
    f_DllField_00002100(m_character);
    f_DllField_000020F8(m_character, work->m_direction);
    f_DllField_00001F00(m_character, 0);
    NextStep();
    return 1;
}

//! DllField:0x0004670C _ZN23Unk_DllField_BufferStep13Step_0004670CEv
s32 Unk_DllField_BufferStep::Step_0004670C() {
    Unk_DllField_WorkTurnBack* work = GetWork<Unk_DllField_WorkTurnBack>();
    if (work->m_direction <= 0x10) {
        work->m_direction++;
        return 2;
    }
    NextStep();
    return 1;
}

//! DllField:0x00046A4C _ZN23Unk_DllField_BufferStep13Step_00046A4CEv
s32 Unk_DllField_BufferStep::Step_00046A4C() {
    Unk_DllField_WorkTurnBack* work = GetWork<Unk_DllField_WorkTurnBack>();
    if (work->m_direction <= 0x10) {
        work->m_direction++;
        return 2;
    }
    NextStep();
    return 1;
}

//! DllField:0x0004A6E0 _ZN23Unk_DllField_BufferStep13Step_0004A6E0Ev
s32 Unk_DllField_BufferStep::Step_0004A6E0() {
    Unk_DllField_WorkTurnBack* work = GetWork<Unk_DllField_WorkTurnBack>();
    if (work->m_direction <= 0x10) {
        work->m_direction++;
        return 2;
    }
    NextStep();
    return 1;
}
