//! 0x0045E1C0 sub_main_0045E1C0
#include "types.h"
#include "Unk_main_vtable_005E091C.h"
#include "proto/sub_main_0013E9F0.h"
#include "proto/sub_main_0013E928.h"
#include "proto/sub_main_0016AC24.h"

template <typename T> static inline T Clamp(const T &value, const T &lo, const T &hi)
{
    T v = value;
    if (v >= hi)
        return hi;
    if (v <= lo)
        return lo;
    return v;
}

static __forceinline void SetMonth(Unk_main_vtable_005E091C *s, const Unk_Time64 *d) { s->m_445 = (u8)Clamp<s32>(sub_main_0013E9F0(d), 1, 12); }
static __forceinline void SetDay(Unk_main_vtable_005E091C *s, const Unk_Time64 *d) { s->m_446 = (u8)Clamp<s32>(sub_main_0013E928(d), 1, 31); }
extern "C" void sub_main_0045E1C0(Unk_main_vtable_005E091C *self, const Unk_Time64 *date, u32 count, u32 score)
{
    self->m_444 = (u8)Clamp<s32>(sub_main_0016AC24(date) % 100, 0, 99);
    Unk_main_vtable_005E091C *self_s = self;
    SetMonth(self_s, date);
    SetDay(self_s, date);
    self_s->m_448 = Clamp<u32>(score, 0, 9999999);
    Unk_main_vtable_005E091C *self_s_s = self_s;
    self_s_s->m_44c = (u8)Clamp<u32>(count, 0, 99);
    self_s_s->m_447 = 1;
}
