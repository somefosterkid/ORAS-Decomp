//! 0x0047F0BC sub_main_0047F0BC
#include "types.h"
#include "Unk_main_vtable_005E1144.h"
#include "proto/sub_00133218.h"
#include "proto/sub_00139DA4.h"
static __forceinline bool IsDone(Unk_main_vtable_005E1144 *self)
{
    if (self->m_60 >= 0) {
        return sub_004C7224(self->m_source->m_4, &self->m_64) != 0;
    }
    return true;
}
static __forceinline void Reset(Unk_main_vtable_005E0FD0 *self)
{
    self->m_source = 0;
    self->m_value8 = -1;
    self->m_state = 0;
    self->m_flag = 0;
    self->m_valueC = 0;
    self->m_pair.m_first = 0;
    self->m_pair.m_second = 0;
}
extern "C" void sub_main_0047F0BC(Unk_main_vtable_005E1144 *self)
{
    if (!self->vf2()) {
        sub_0011F074(0, 0, 0);
        while (!IsDone(self)) {
            sub_00133218(1000000);
        }
    }
    if (self->m_64) {
        sub_00139DA4(self->m_64);
    }
    self->m_18 = -1;
    self->m_19 = -1;
    self->m_5c = 0;
    self->m_60 = -1;
    self->m_64 = 0;
    self->m_68 = 0;
    self->m_1c = 0;
    self->m_20 = 0;
    self->m_24 = 0;
    self->m_28 = 0;
    self->m_2c = 0;
    self->m_30 = 0;
    self->m_34 = 0;
    self->m_38 = 0;
    self->m_3c = 0;
    self->m_40 = 0;
    self->m_44 = 0;
    self->m_48 = 0;
    self->m_4c = 0;
    self->m_50 = 0;
    self->m_54 = 0;
    self->m_58 = 0;
    Reset(self);
}
