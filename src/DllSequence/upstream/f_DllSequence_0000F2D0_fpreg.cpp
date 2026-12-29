//@flags: fpreg
// from lovinitvernon/oras-decomp (CC0), src/DllSequence/unsorted/f_DllSequence_0000F2D0.cpp
// file: src/main/unsorted/f_DllSequence_0000F2D0__DllSequence_0x0000F2D0.cpp
// The same code as DllSequence:0x0000E270, for other callees and data; type and field names are guesses.
#include "types.h"
#include "DllSequence/upstream/f_DllSequence_0000F2D0.h"

inline Vec3_f_DllSequence_0000F2D0 operator*(const Vec3_f_DllSequence_0000F2D0& v, f32 n) {
    Vec3_f_DllSequence_0000F2D0 result;
    result.x = v.x * n;
    result.y = v.y * n;
    result.z = v.z * n;
    return result;
}

inline Vec3_f_DllSequence_0000F2D0 operator+(const Vec3_f_DllSequence_0000F2D0& a, const Vec3_f_DllSequence_0000F2D0& b) {
    Vec3_f_DllSequence_0000F2D0 result;
    result.x = a.x + b.x;
    result.y = a.y + b.y;
    result.z = a.z + b.z;
    return result;
}

inline Vec3_f_DllSequence_0000F2D0 operator-(const Vec3_f_DllSequence_0000F2D0& a, const Vec3_f_DllSequence_0000F2D0& b) {
    Vec3_f_DllSequence_0000F2D0 result;
    result.x = a.x - b.x;
    result.y = a.y - b.y;
    result.z = a.z - b.z;
    return result;
}

inline Vec3_f_DllSequence_0000F2D0 operator/(const Vec3_f_DllSequence_0000F2D0& v, f32 n) {
    return v * (1.0f / n);
}

//! DllSequence:0x0000F2D0 f_DllSequence_0000F2D0
extern "C" void f_DllSequence_0000F2D0(Unk_DllSequence_Move_f_DllSequence_0000F2D0* me) {
    if (me->from != me->to) {
        Unk_DllSequence_Entry_f_DllSequence_0000F2D0* const& entries = me->entries;
        u32 index = me->index;
        entries[index].b->GetPlace(&me->start);
        me->step = (me->goal - me->start) / static_cast<f32>(me->to - me->from);
    }
}
