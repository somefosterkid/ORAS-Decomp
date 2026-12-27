#ifndef DLLSEQUENCE_UNK_SEQSTEPVEC3_H
#define DLLSEQUENCE_UNK_SEQSTEPVEC3_H

#include "Vec3.h"

// The vectors of the relative move commands (position, step per frame, offset). Name is a guess.
// Proof: the seven vf8 functions DllSequence:0x7254, 79FC, 97B0, B708, C140, D22C, E3EC are equal to the game only
// with the member-wise copy constructor, operator- on this type and the division as a product (g6t8182).
struct Unk_SeqStepVec3 : public Vec3 {
    Unk_SeqStepVec3() {}
    Unk_SeqStepVec3(f32 x_, f32 y_, f32 z_) { x = x_; y = y_; z = z_; }
    Unk_SeqStepVec3(const Unk_SeqStepVec3 &o) { x = o.x; y = o.y; z = o.z; }
    Unk_SeqStepVec3 operator-(const Unk_SeqStepVec3 &o) const { return Unk_SeqStepVec3(x - o.x, y - o.y, z - o.z); }
    Unk_SeqStepVec3 operator*(f32 s) const { return Unk_SeqStepVec3(x * s, y * s, z * s); }
    Unk_SeqStepVec3 operator/(f32 s) const { return *this * (1.0f / s); }
};

#endif
