#include "types.h"
#include "Unk_main_Timing.h"

Unk_main_Timing* sub_0019C548();

//! 0x003F0160 _Z10f_003F0160Pvj
int f_003F0160(void* unused, u32 n)
{
    if (n == 0)
        return 0;
    int t = sub_0019C548()->m_04 * 60;
    if (n >= 6)
        return t * 4 + 0xA8C0;
    return (n - 1) * t;
}

//! 0x003EE184 _Z10f_003EE184fff
f32 f_003EE184(f32 x, f32 lo, f32 hi)
{
    if (x <= lo)
        return 0.0f;
    if (x >= hi)
        return 1.0f;
    return (x - lo) / (hi - lo);
}
