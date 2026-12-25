//! DllTitle:0x00015104 sub_DllTitle_00015104
#include "types.h"
#include "DllTitle/Unk_DllTitle_00015594.h"

extern "C" s64 sub_DllTitle_00000320();
extern "C" s64 sub_DllTitle_00012B48(const s64 *value, s64 mul, s32 shift);

// 32.32 fixed-point product of two signed 64-bit values.
static __forceinline s64 MulFix(s64 a, s64 b) {
    u32 al = (u32)a, bl = (u32)b;
    s64 ah = a >> 32;
    u32 bh = (u32)(b >> 32);
    return (((u64)al * bl) >> 32) + ((u64)(ah * bh) << 32) + (ah * (u64)bl + (u64)bh * al);
}

static inline TimeSpan ToTimeSpan(const s64 &tick) {
    return TimeSpan(MulFix(tick, 0x3BAD34AEELL));
}

static inline s64 ToMicroSeconds(const TimeSpan &span) {
    return sub_DllTitle_00012B48(&span.m_ns, 0x20C49BA5E353F7CFLL, 7);
}

static inline s64 GetMicroSeconds() {
    return ToMicroSeconds(ToTimeSpan(sub_DllTitle_00000320()));
}

extern "C" s64 sub_DllTitle_00015104(Unk_DllTitle_00015594 *self) {
    if (self->m_state != 3) {
        return -1;
    }
    if (self->m_startTime == 0) {
        s32 slot;
        if (self->m_videoStream[0] >= 0) {
            slot = 0;
        } else if (self->m_videoStream[1] >= 0) {
            slot = 1;
        } else {
            return -1;
        }
        s64 delta;
        if (self->m_130 == 0) {
            delta = 0;
        } else {
            s64 time = self->GetFrameTime(slot);
            delta = time - self->m_130;
        }
        s64 now = GetMicroSeconds() + delta;
        self->m_startTime = now;
        self->m_138 = now - self->GetFrameTime(slot);
    }
    return GetMicroSeconds() - self->m_startTime;
}
