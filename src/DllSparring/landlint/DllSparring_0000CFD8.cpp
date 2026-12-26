//! DllSparring:0x0000CFD8 sub_DllSparring_0000CFD8
#include "types.h"
#include "DllSparring/Unk_DllSparring_Slots_0000CFD8.h"
extern "C" void sub_DllSparring_0000CFD8(Unk_DllSparring_SlotList_0000CFD8 *self, s32 i, s32 value, u32 count, bool flag) {
    self->m_00[i].m_00 = flag;
    self->m_00[i].m_04 = value;
    self->m_00[i].m_0C = count;
    self->m_00[i].m_10 = count;
    self->m_00[i].m_14 = count;
}
