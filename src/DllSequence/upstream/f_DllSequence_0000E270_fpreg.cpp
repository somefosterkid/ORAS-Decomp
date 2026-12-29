//@flags: fpreg
// from lovinitvernon/oras-decomp (CC0), src/DllSequence/unsorted/f_DllSequence_0000E270.cpp
// file: src/main/unsorted/f_DllSequence_0000E270__DllSequence_0x0000E270.cpp
#include "types.h"
#include "DllSequence/upstream/f_DllSequence_0000E270.h"

// The names of all structs and fields here are guesses.

inline Vec3_f_DllSequence_0000E270 operator*(const Vec3_f_DllSequence_0000E270& v, f32 n) {
    Vec3_f_DllSequence_0000E270 result;
    result.x = v.x * n;
    result.y = v.y * n;
    result.z = v.z * n;
    return result;
}

inline Vec3_f_DllSequence_0000E270 operator+(const Vec3_f_DllSequence_0000E270& a, const Vec3_f_DllSequence_0000E270& b) {
    Vec3_f_DllSequence_0000E270 result;
    result.x = a.x + b.x;
    result.y = a.y + b.y;
    result.z = a.z + b.z;
    return result;
}

inline Vec3_f_DllSequence_0000E270 operator-(const Vec3_f_DllSequence_0000E270& a, const Vec3_f_DllSequence_0000E270& b) {
    Vec3_f_DllSequence_0000E270 result;
    result.x = a.x - b.x;
    result.y = a.y - b.y;
    result.z = a.z - b.z;
    return result;
}

inline Vec3_f_DllSequence_0000E270 operator/(const Vec3_f_DllSequence_0000E270& v, f32 n) {
    return v * (1.0f / n);
}

//! DllSequence:0x0000E270 f_DllSequence_0000E270
extern "C" void f_DllSequence_0000E270(Unk_DllSequence_Move* me) {
    if (me->from != me->to) {
        Unk_DllSequence_Entry_f_DllSequence_0000E270* const& entries = me->entries;
        u32 index = me->index;
        entries[index].b->GetPlace(&me->start);
        me->step = (me->goal - me->start) / static_cast<f32>(me->to - me->from);
    }
}
