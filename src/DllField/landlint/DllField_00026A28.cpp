//! DllField:0x00026A28 sub_DllField_00026A28
// fuzzy twin of DllFieldEventEntranceIn:0x00000844 f_DllFieldEventEntranceIn_00000844 (tools/g6/fuzzytwin.py, similarity 0.857)
#include "DllFieldEventEntranceIn/EntranceInEvent.h"


extern "C" void sub_DllField_00026A28(EntranceInEvent* self, const EntranceInParams* p) {
    f32 a0 = p->m_00.m_00[0], a1 = p->m_00.m_04[0], a2 = p->m_00.m_04[1], a3 = p->m_00.m_04[2];
    f32 a4 = p->m_00.m_04[3], a5 = p->m_00.m_04[4], a6 = p->m_00.m_04[5], a7 = p->m_00.m_04[6];
    self->m_1c.m_00[0] = a0; self->m_1c.m_04[0] = a1; self->m_1c.m_04[1] = a2; self->m_1c.m_04[2] = a3;
    self->m_1c.m_04[3] = a4; self->m_1c.m_04[4] = a5; self->m_1c.m_04[5] = a6; self->m_1c.m_04[6] = a7;
    f32 b0 = p->m_20.m_00[0], b1 = p->m_20.m_00[1], b2 = p->m_20.m_00[2], b3 = p->m_20.m_00[3];
    f32 b4 = p->m_20.m_00[4];
    self->m_3c.m_00[0] = b0; self->m_3c.m_00[1] = b1; self->m_3c.m_00[2] = b2; self->m_3c.m_00[3] = b3;
    self->m_3c.m_00[4] = b4;
    ((u8*)&self->m_1c)[7] = 0;
    if (((const u8*)&p->m_20)[4] == 0) ((u8*)&self->m_3c)[4] = 0x6;
}