//@flags: O2
//! DllField:0x0003AE18 sub_DllField_0003AE18
#include <math.h>
#include "types.h"
#include "gdata/main.h"
#include "DllField/PaneFadeStep.h"

extern "C" void sub_DllField_00000330(u32 a, u32 b, u32 c);
extern "C" const u32 data_DllField_000F7020[4];
extern "C" const u32 data_DllField_000F7030[4];

static __forceinline f32 Clamp(const f32 &value, const f32 &low, f32 high) {
    f32 result = low;
    if (value >= high) {
        result = high;
    } else if (!(value <= low)) {
        result = value;
    }
    return result;
}
static __forceinline bool IsNear(f32 a, f32 b) {
    if (fabsf(a - b) <= data_005A4310) {
        return true;
    }
    return false;
}
static __forceinline void Approach(PaneFadeStep *self, const f32 &target) {
    f32 now = self->m_5c;
    f32 diff = target - now;
    diff = diff >= 0.0f ? diff : -diff;
    diff *= 0.3f;
    if (diff < 0.1f) {
        diff = 0.1f;
    }
    if (now < target) {
        now = Clamp(now + diff, 0.0f, target);
    } else {
        now = Clamp(now - diff, target, self->m_60);
    }
    self->m_5c = now;
}
static __forceinline bool ShowKept(PaneFadeStep *self, u32 pane, s32 motion) {
    for (u32 k = 0; k < 4; k++) {
        if (data_DllField_000F7030[k] == pane) {
            self->m_54->vf66(motion, self->m_0[pane], 0, pane, -1, 0);
            self->m_54->vf64(1, pane);
            self->m_54->vf53(pane, 1.0f);
            self->m_54->vf51(pane, 0.0f);
            return true;
        }
    }
    return false;
}

extern "C" void sub_DllField_0003AE18(s32 motion, s32 state, PaneFadeStep * self) {
    f32 h1 = 8.0f;
    if (self->m_59 < 8) {
        self->m_59++;
    }
    switch (self->m_5b) {
    case 0:
        if (state == 1) {
            Approach(self, 8.0f);
        }
        if (state == 2 || IsNear(self->m_5c, h1)) {
            self->m_5b = 1;
            self->m_50->vf16(0);
            self->m_54->vf16(1);
            for (u32 pane = 0; pane < 20; pane++) {
                if (!ShowKept(self, pane, motion)) {
                    self->m_54->vf66(0, 0, 0, pane, -1, 0);
                }
            }
        }
        break;
    case 1:
        self->m_5c = h1;
        break;
    default:
        sub_DllField_00000330(0, 0, 0);
        break;
    }
    for (u32 i = 0; i < 4; i++) {
        if (self->m_54->vf50(data_DllField_000F7020[i]) != 0) {
            self->m_54->vf51(data_DllField_000F7020[i], self->m_5c);
        }
    }
}
