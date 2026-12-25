//@flags: fpreg
//! DllTitle:0x00011DCC sub_DllTitle_00011DCC
#include "types.h"
#include "TimeSpan.h"
#include "DllTitle/Unk_DllTitle_00014ECC.h"
extern "C" void sub_DllTitle_00000180(Unk_DllTitle_00014ECC *self);
extern "C" void sub_DllTitle_00000188(Unk_DllTitle_00014ECC *self);
extern "C" void sub_DllTitle_000001E0(TimeSpan span);
extern "C" void sub_DllTitle_000002D8(u8 *event);
extern "C" s32 sub_DllTitle_000002E0(s32 value, s32 divisor);
extern "C" s32 sub_DllTitle_00012BE8(Unk_DllTitle_00014ECC *self);
extern "C" void sub_DllTitle_00014ECC(Unk_DllTitle_00014ECC *self);

static __forceinline void SetState(Unk_DllTitle_00014ECC *self, const s32 &state)
{
    sub_DllTitle_00000180(self);
    self->m_c = state;
    sub_DllTitle_00000188(self);
}

static __forceinline void WaitIdle(Unk_DllTitle_00014ECC *self)
{
    for (;;) {
        sub_DllTitle_00000180(self);
        if (self->m_c == 1 || self->m_c == 8 || self->m_c == 7) {
            break;
        }
        sub_DllTitle_00000188(self);
        sub_DllTitle_000001E0(500000);
    }
    sub_DllTitle_00000188(self);
}

static __forceinline s32 Step(const Unk_DllTitle_00014ECC *self, s32 i)
{
    const Unk_DllTitle_00014ECC_Rec *rec = self->GetRec(i);
    if (rec == 0) {
        return 0;
    }
    return rec->Step();
}

extern "C" s32 sub_DllTitle_00011DCC(Unk_DllTitle_00014ECC *self)
{
    u32 waiting = self->m_158.Count();
    if (waiting != 0) {
        sub_DllTitle_00012BE8(self);
        sub_DllTitle_00014ECC(self);
    }
    if (self->m_c != 3 && self->m_c != 6) {
        return 0;
    }
    if (self->m_c != 1) {
        if (self->m_c == 6) {
            sub_DllTitle_000002D8(self->m_20);
        }
        SetState(self, 2);
    }
    WaitIdle(self);
    for (s32 kind = 0; kind < 2; kind++) {
        if (self->m_474[kind] >= 0) {
            s32 step = Step(self, self->m_474[kind]);
            s32 count;
            self->m_2f4[self->m_474[kind]]->vf4(&count);
            count = sub_DllTitle_000002E0(count, step) * step;
            for (s32 i = 0; i < count; i++) {
                self->m_2f4[self->m_474[kind]]->vf7();
                self->m_484[kind]++;
            }
        }
    }
    return 1;
}
