#ifndef DLLSEQUENCE_SEQ_TRACKCOMMAND_H
#define DLLSEQUENCE_SEQ_TRACKCOMMAND_H

#include "types.h"
#include "Vec3.h"
#include "iface/Unk_iface_xy_system_sequence_ICommand.h"
#include "DllSequence/Unk_SeqSlot.h"
#include "DllSequence/Unk_SeqActor.h"

// Commands that move something along a line: position = base + step * frames since the command's first frame (-1 before it).
// Every one of them has the same code around a different target. Names are guesses.
struct Seq_TrackCommand : public Unk_iface_xy_system_sequence_ICommand {
    s32 Elapsed() const {
        s32 start = m_1c;
        s32 now = m_c->m_2d8;
        return start <= now ? now - start : -1;
    }

    // same value, the first frame bound by reference (another register order)
    s32 ElapsedRef() const {
        s32 first = m_1c;
        const s32 &start = first;
        s32 now = m_c->m_2d8;
        return start <= now ? now - start : -1;
    }
};

struct Seq_SlotMove : public Seq_TrackCommand {
    u32 m_2c[3];
    Vec3 m_step;  // +0x38
    Vec3 m_base;  // +0x44
};

struct Seq_ParticleMove : public Seq_TrackCommand {
    u32 m_2c[6];
    Vec3 m_base;  // +0x44
    Vec3 m_step;  // +0x50
};

static inline Vec3 operator*(const Vec3 &a, f32 s) {
    Vec3 r;
    r.x = a.x * s;
    r.y = a.y * s;
    r.z = a.z * s;
    return r;
}

static inline Vec3 operator+(const Vec3 &a, const Vec3 &b) {
    Vec3 r;
    r.x = a.x + b.x;
    r.y = a.y + b.y;
    r.z = a.z + b.z;
    return r;
}

static inline Vec3 Seq_MakeVec3(f32 x, f32 y, f32 z) {
    Vec3 r;
    r.x = x;
    r.y = y;
    r.z = z;
    return r;
}

static inline Vec3 Seq_Scale(f32 x, f32 y, f32 z, f32 s) {
    return Seq_MakeVec3(x * s, y * s, z * s);
}

static inline Vec3 Seq_LinePos(const Vec3 &base, const Vec3 &step, f32 t) {
    Vec3 way = step * t;
    return base + way;
}

// the step is read before the frame count, the result is returned as the argument of the call
static inline Vec3 *Seq_LinePos(Vec3 *out, const Vec3 &base, f32 x, f32 y, f32 z, f32 t) {
    Vec3 way = Seq_Scale(x, y, z, t);
    *out = base + way;
    return out;
}

#endif
