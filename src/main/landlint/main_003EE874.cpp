//! 0x003EE874 sub_main_003EE874
#include "types.h"
#include "main/Unk_main_003EE874.h"
extern "C" void sub_main_003EE874(Unk_main_003EE874 *self, s32 a, s32 b, f32 x, f32 y) {
    self->m_00 = 1;
    self->m_04 = -1;
    self->m_08 = 9;
    self->m_0C = 0.0f;
    self->m_10 = 0.0f;
    self->m_14 = Vec3Init(1.0f, 1.0f, 1.0f);
    self->m_20 = Vec3Init(1.0f, 1.0f, 1.0f);
    self->m_04 = a;
    self->m_08 = b;
    self->m_0C = x;
    self->m_10 = y;
}
