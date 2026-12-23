#ifndef DLLSEQUENCE_UNK_SEQVEC3_H
#define DLLSEQUENCE_UNK_SEQVEC3_H

#include "Vec3.h"

// A Vec3 with inline arithmetic (the sequence commands). Names are guesses.
struct Unk_SeqVec3 : public Vec3 {
    Unk_SeqVec3() {}
    Unk_SeqVec3(f32 x_, f32 y_, f32 z_) { x = x_; y = y_; z = z_; }
    Unk_SeqVec3(const Vec3 &o) { x = o.x; y = o.y; z = o.z; }
    Unk_SeqVec3 operator-(const Vec3 &o) const { return Unk_SeqVec3(x - o.x, y - o.y, z - o.z); }
    Unk_SeqVec3 operator*(f32 s) const { return Unk_SeqVec3(x * s, y * s, z * s); }
};

// A copy of a vector made member by member through a local.
inline Vec3 Unk_SeqVec3Value(const Vec3 &s) {
    Vec3 r = { s.x, s.y, s.z };
    return r;
}

#endif
