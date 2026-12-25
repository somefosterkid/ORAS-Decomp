//@flags: O2
//! 0x003FA368 sub_main_003FA368
#include "types.h"
#include "nw_ut_Flag_g6t897.h"
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
static __forceinline u32 Value1(u32 v_1) { u32 r = v_1 >> 24; return r; }
static __forceinline u32 Kind(u32 v) {
    u32 r = 1;
    u32 lo = (v << 20) >> 20;
    u32 hi = Value1(v);
    if (v != -1U && hi != 0xFF) r = lo;
    return r;
}
static __forceinline bool Busy(u8 *a) { return nw::ut::CheckFlag<u32>(M2C_FIELD(M2C_FIELD(a, u8 **, 0x8B4), u32 *, 0x36B0), 8U); }
static __forceinline bool Can(u8 *a, const u8 *sub) { return !Busy(a) && sub[6] != 0; }
static __forceinline void SetOn(u32 &f, u32 m) { if (!nw::ut::CheckFlag<u32>(f, m)) f |= m; }
extern "C" void sub_main_003FA368(u8 *a) {
    if (Can(a, a + 0x884)) {
    if (Kind(M2C_FIELD(a, u32 *, 0x148)) & 0x20) SetOn(M2C_FIELD(a, u32 *, 8), 0x4000);
    }
}
