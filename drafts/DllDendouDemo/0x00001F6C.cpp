//! DllDendouDemo:0x00001F6C sub_DllDendouDemo_00001F6C
// twin of 0x004B2AFC sub_main_004B2AFC (tools/g6/twinxfer.py, distance 0)
//@flags: fpregO2
// twin of DllBackGround:0x000021B0 sub_DllBackGround_000021B0 (tools/g6/twinxfer.py, distance 0)
#include "types.h"

inline f32 Unk_Clamp01(f32 x, f32 lo = 0.0f, f32 hi = 1.0f) { return x > hi ? hi : (x < lo ? lo : x); }
inline u8 Unk_ToByte(const f32 &x) { return static_cast<u8>(static_cast<u32>(0.5f + Unk_Clamp01(x) * 255.0f)); }

extern "C" void sub_DllDendouDemo_00001F6C(u8 *dst, const f32 *src) {
  u8 * dst_l = dst;
    u32 r = Unk_ToByte(src[0]);
    u32 g = Unk_ToByte(src[1]);
    u32 b = Unk_ToByte(src[2]);
    u32 a = Unk_ToByte(src[3]);
    dst_l[0] = r;
    dst_l[1] = g;
    dst_l[2] = b;
    dst_l[3] = a;
}