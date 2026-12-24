//! 0x00263E24 sub_main_00263E24
#include "types.h"
#include "main/Unk_sub_00263E24.h"

extern "C" void sub_main_0017100C(u8 *);
extern "C" void sub_main_00260014(Unk_sub_00263E24_Arg0 *);
extern "C" void sub_main_00260298(Unk_sub_00263E24_Arg0 *);
extern "C" void sub_main_0026213C(Unk_sub_00263E24_Arg0 *, s32);
extern "C" void sub_main_00262428(Unk_sub_00263E24_Arg0 *);
extern "C" void sub_main_00263A34(Unk_sub_00263E24_Arg0 *, u64 *);

static inline u64 AddInterval(const u64 &time, const s32 &interval)
{
    u64 result;
    if (interval < 0) {
        result = time - (-interval);
    } else {
        result = time + interval;
    }
    return result;
}

extern "C" void sub_main_00263E24(Unk_sub_00263E24_Arg0 *self)
{
    u64 now = data_006124E0.m_1e0;
    if (self->m_e0 != 0 && self->m_e8 < now) {
        sub_main_0026213C(self, 0);
        self->m_e8 = AddInterval(now, data_006124E0.m_144);
    }
    if (self->m_70 < now) {
        sub_main_00262428(self);
        sub_main_00260014(self);
        sub_main_00260298(self);
        self->m_70 = AddInterval(now, data_006124E0.m_138);
        if (self->m_90 == 3 || self->m_90 == 2) {
            self->m_78 = 0;
            sub_main_0017100C(self->m_80);
        }
        sub_main_00263A34(self, &now);
    }
}
