//! DllField:0x000390CC sub_DllField_000390CC
#include "types.h"
#include "DllField/Unk_DllField_Batch_g6t4805.h"
extern "C" void sub_DllField_000390CC(Unk_DllField_Unit_00038A1C *unit, s32 a, s32 slot)
{
    s8 state;
    unit->m_1c4[slot] = a;
    if (a != 0) {
        state = 2;
        unit->m_1c0[slot] = state;
    } else {
        state = 0;
        unit->m_1c0[slot] = state;
    }
    sub_DllField_00087F80(unit, unit->m_2e5);
}
