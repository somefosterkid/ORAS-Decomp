//! 0x003AFCB8 sub_main_003AFCB8
#include "types.h"
#include "RemovedCall.h"
extern "C" s32 sub_main_003031FE(...);
extern s32 data_0062F86C;
extern s32 data_006AD50C[3];
static __forceinline const s32 *ZeroVec() {
    if (!(data_0062F86C & 1) && (sub_main_003031FE(&data_0062F86C) != 0)) {
        f32 *z = (f32 *)data_006AD50C; z[0] = 0.0f; z[1] = 0.0f; z[2] = 0.0f;
        sub_removed(&data_0062F86C);
    }
    return data_006AD50C;
}
static __forceinline void Copy(s32 *d, const s32 *s) { d[0] = s[0]; d[1] = s[1]; d[2] = s[2]; }
extern "C" void sub_main_003AFCB8(s32 *self, const s32 *src) {
    Copy(self, src);
    Copy(self + 3, ZeroVec());
    Copy(self + 6, ZeroVec());
    *(f32 *)(self + 13) = 0.0f;
}
