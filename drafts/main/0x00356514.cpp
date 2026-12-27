//@flags: O2
//! 0x00356514 sub_main_00356514
#include "types.h"
typedef long long s64;
typedef unsigned long long u64;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
template <class T, class U> static inline T M2C_bitcast(U x) { return sizeof(T) == sizeof(U) ? *(T *)&x : (T)x; }
extern s32 data_005DD3F4;
static __forceinline void Step1(u8 *arg0, u8 *temp_ip, u8 *h2) {
    M2C_FIELD(arg0, u16 *, 0x30) = (u16) M2C_FIELD(h2, u16 *, 0x28);
    M2C_FIELD(arg0, u16 *, 0x32) = (u16) M2C_FIELD(h2, u16 *, 0x2A);
    f32 first1_2 = (f32) M2C_FIELD(h2, f32 *, 0x2C);
    f32 first2_2 = (f32) M2C_FIELD(((u8 *) (h2 + 0x2C)), f32 *, 4);
    f32 first3 = (f32) M2C_FIELD(((u8 *) (h2 + 0x2C)), f32 *, 8);
    M2C_FIELD(temp_ip, f32 *, 0x2C) = first1_2;
    M2C_FIELD(((u8 *) (temp_ip + 0x2C)), f32 *, 4) = first2_2;
    M2C_FIELD(((u8 *) (temp_ip + 0x2C)), f32 *, 8) = first3;
    {
        s32 *rt_4 = &M2C_FIELD(temp_ip, s32 *, 0x38);
        u8 * h3 = h2;
        rt_4[0] = (s32) M2C_FIELD(h3, s32 *, 0x38);
        rt_4[1] = (s32) M2C_FIELD(h2, s32 *, 0x3C);
        rt_4[2] = (s32) M2C_FIELD(h2, s32 *, 0x40);
        rt_4[3] = (s32) M2C_FIELD(h2, s32 *, 0x44);
    }
}
extern "C" u8 * sub_main_00356514(u8 *arg0, u8 *arg1, s32 arg2, s32 arg3, s32 arg4) {
    u8 *temp_r6_2;
    u8 *temp_ip;
    u8 *temp_r4;
    M2C_FIELD(arg0, s32 *, 4) = 0;
    M2C_FIELD(arg0, s32 **, 0) = &data_005DD3F4;
    temp_ip = arg0 + 8;
    u8 * h2 = arg1;
    M2C_FIELD(arg0, s32 *, 8) = (s32) M2C_FIELD(h2, s32 *, 0);
    M2C_FIELD(arg0, s32 *, 0xC) = (s32) M2C_FIELD(h2, s32 *, 4);
    temp_r4 = arg0 + 0x10;
    f32 first1 = (f32) M2C_FIELD(h2, f32 *, 8);
    f32 first2 = (f32) M2C_FIELD(((u8 *) (h2 + 8)), f32 *, 4);
    f32 ahead = M2C_FIELD(((u8 *) (h2 + 8)), f32 *, 8);
    M2C_FIELD(temp_r4, f32 *, 0) = first1;
    M2C_FIELD(temp_r4, f32 *, 4) = first2;
    M2C_FIELD(temp_r4, f32 *, 8) = (f32) ahead;
    f32 first1_3 = (f32) M2C_FIELD(h2, f32 *, 0x2c);
    f32 first2_3 = (f32) M2C_FIELD(h2, f32 *, 0x18);
    M2C_FIELD(arg0, f32 *, 0x1C) = first1_3;
    M2C_FIELD((arg0 + 0x1C), f32 *, 4) = first2_3;
    temp_r6_2 = arg0 + 0x24;
    M2C_FIELD(arg0, f32 *, 0x24) = (f32) M2C_FIELD(h2, f32 *, 0x1C);
    f32 first2_4 = (f32) M2C_FIELD(h2, f32 *, 0x20);
    M2C_FIELD(temp_r6_2, f32 *, 8) = (f32) M2C_FIELD(h2, f32 *, 0x24);
    Step1(arg0, temp_ip, h2);
    s32 h1 = (u8) M2C_FIELD(h2, u8 *, 0x48);
    M2C_FIELD(temp_ip, u8 *, 0x48) = h1;
    s32 h0 = (s32) M2C_FIELD(h2, s32 *, 0x4C);
    M2C_FIELD(temp_ip, s32 *, 0x4C) = h0;
    M2C_FIELD(temp_ip, u8 *, 0x50) = (u8) M2C_FIELD(h2, u8 *, 0x50);
    M2C_FIELD(temp_ip, u8 *, 0x51) = (u8) M2C_FIELD(h2, u8 *, 0x51);
    M2C_FIELD(arg0, s32 *, 0x5C) = 0;
    M2C_FIELD(arg0, s32 *, 0x60) = -1;
    M2C_FIELD((arg0 + 0x60), s32 *, 4) = 0;
    M2C_FIELD(arg0, s32 *, 0x68) = arg2;
    M2C_FIELD(arg0, s32 *, 0x6C) = arg3;
    M2C_FIELD(arg0, f32 *, 0x70) = (f32) M2C_FIELD(&arg4, f32 *, 0);
    M2C_FIELD(((u8 *) (arg0 + 0x70)), f32 *, 4) = (f32) M2C_FIELD(&arg4, f32 *, 4);
    M2C_FIELD(((u8 *) (arg0 + 0x70)), f32 *, 8) = (f32) M2C_FIELD(&arg4, f32 *, 8);
    M2C_FIELD(arg0, s16 *, 0x7C) = 0;
    M2C_FIELD(arg0, s16 *, 0x7E) = 0;
    return arg0;
}
