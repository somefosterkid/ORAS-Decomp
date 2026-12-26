//! 0x0056B238 sub_main_0056B238
#include "types.h"
#include "InlineCopy.h"
#include "main/Unk_g6t8143.h"

template <class T, class U> static inline T BitCast(U x) {
    return sizeof(T) == sizeof(U) ? *(T *)&x : (T)x;
}
static __forceinline f32 Value1(f32 value, f32 delta) { f32 r = value + delta; return r; }
static inline void Part_sub_main_0056B238(Unk_main_0056B238_Vec3 *src, Unk_main_0056B238_Vec3 *dst, f32 *at1, f32 m0, f32 m1, f32 m2) {
    f32 value2 = Value1(src->m_0, m0);
    f32 value3 = *at1 + m1;
    f32 value4 = src->m_8 + m2;
    f32 value5 = value2; // needed for the match
    dst->m_0 = value5;
    dst->m_4 = value3;
    dst->m_8 = value4;
}
extern "C" void sub_main_0056B238(Unk_main_0056B238_Vec3 *dst_p, Unk_main_0056B238_Vec3 *from_p, Unk_main_0056B238_Vec3 *to_p, f32 t) {
    Unk_main_0056B238_Vec3 *from = from_p; // needed for the match
    Unk_main_0056B238_Vec3 *dst = dst_p; // needed for the match
    if (!(t > 0.0f)) {
        CopyBlockTo<f32, 3>(&dst->m_0, &from->m_0);
        return;
    }
    if (BitCast<s32>(t) >= 0x3F800000) {
        CopyBlockTo<f32, 3>(&dst->m_0, &to_p->m_0);
        return;
    }
    f32 d0 = to_p->m_0 - from->m_0;
    f32 *at1 = &from->m_4;
    f32 d1 = to_p->m_4 - *at1;
    f32 d2 = to_p->m_8 - from->m_8;
    f32 m0 = d0 * t;
    f32 m1 = d1 * t;
    f32 m2 = d2 * t;
    Part_sub_main_0056B238(from, dst, at1, m0, m1, m2);
}
