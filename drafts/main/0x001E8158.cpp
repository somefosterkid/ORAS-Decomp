//! 0x001E8158 sub_main_001E8158
#include "types.h"

extern "C" void sub_00126174(s32 a, s32 b, s32 c);

extern const u8 data_0058870C[];
extern const s32 data_00588724[];

static __forceinline u8 GetPeriod(s32 hour)
{
    if (hour >= 24) {
        sub_00126174(0, 0, 0);
        hour = 0;
    }
    return data_0058870C[hour];
}

static __forceinline s32 FindStartHour(const u8 &period)
{
    if (period < 5) {
        for (s32 i = 0; i < 24; i++) {
            if (data_0058870C[i] == period) {
                return i;
            }
        }
    }
    return 0;
}

static inline u8 Part_sub_main_001E8158(f32 scale, s32 end, f32 *out_c, s32 now, u8 period, s32 nextStart) {
    *out_c = scale * (f32)(now - end * 0xF000) / (f32)((nextStart - end) * 0xF000);
    return period;
}
extern "C" u8 sub_main_001E8158(s32 hour, s32 minute, s32 second, s32 fraction, f32 scale, f32 *out)
{
    s32 end;
    f32 *out_c = out;
    s32 fraction_l = fraction;
    s32 nowMinute = minute + hour * 60;
    s32 now;
    now = fraction_l + ((second + nowMinute * 60) << 10);
    u8 period = GetPeriod(hour);
    s32 start = FindStartHour(period) * 60;
    end = start + data_00588724[period];
    u32 next = period + 1;
    if (next >= 5) {
        next = 0;
    }
    u32 nextStart = FindStartHour(next) * 60;
    if (nextStart >= start) {
    } else {
        nextStart += 1440;
    }
    f32 h0 = scale;
    if (nowMinute < end) {
        f32 scale_in = h0;
        s16 period_in = (s8)period;
        if (out_c == 0) {
            return period_in + 5;
        }
        s32 val = 0xF000;
        f32 val_2 = (f32)(now - (s32)((u32)start * val));
        *out_c = scale_in * val_2 / (f32)((end - start) * 0xF000);
        return period_in + 5;
    } else {
        f32 out_num = h0 * (f32)(now - end * 0xF000);
        f32 out_den = (f32)((nextStart - end) * 0xF000);
    }
    if (out_c == 0) {
        return period;
    }
    return Part_sub_main_001E8158(h0, end, out_c, now, period, nextStart);
}
