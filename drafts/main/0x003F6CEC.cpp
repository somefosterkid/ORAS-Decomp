//@flags: fpreg
//! 0x003F6CEC sub_main_003F6CEC
#include "types.h"
#include "main/Unk_sub_003F6CEC.h"

extern "C" void sub_main_00123274(Unk_sub_003F6CEC_Entry *);
extern "C" void sub_main_003016E0(u8 *, int);

static __forceinline void Clear(Unk_sub_003F6CEC *self)
{
    for (u32 i = 0; i < self->m_3b2c.m_0; i++) {
        if (self->m_3b2c.m_4[i].m_8 != 0) {
            sub_main_00123274(&self->m_3b2c.m_4[i]);
        }
    }
    self->m_3b2c.m_0 = 0;
    for (u32 i = 0; i < 20; i++) {
        Unk_sub_003F6CEC_Entry e;
        e.m_0.r = -1;
        e.m_0.g = -1;
        e.m_0.b = -1;
        e.m_0.a = 0;
        e.m_4.lo = -1;
        e.m_4.hi = -1;
        e.m_8 = 0;
        self->m_3b2c.m_4[i] = e;
    }
}

extern "C" void sub_main_003F6CEC(Unk_sub_003F6CEC *self)
{
    sub_main_003016E0(self->m_36e4, 0x300);
    self->m_36c8 = 1;
    self->m_36aa = 0;
    Clear(self);
}
