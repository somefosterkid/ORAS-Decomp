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

    // both frames bound by reference
    s32 ElapsedRefs() const {
        s32 first = m_1c;
        const s32 &start = first;
        const s32 &now = m_c->m_2d8;
        return start <= now ? now - start : -1;
    }

    // the clock read before the first frame, both read through references
    s32 ElapsedNow() const {
        const s32 &now = m_c->m_2d8;
        const s32 &start = m_1c;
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

struct Seq_CameraMove : public Seq_TrackCommand {
    u32 m_2c;
    u32 m_30;
    u32 m_34[3];
    Vec3 m_step;  // +0x40
    Vec3 m_base;  // +0x4c
};

struct Seq_ItemMove : public Seq_TrackCommand {
    Vec3 m_base;  // +0x2c
    Vec3 m_step;  // +0x38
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

static inline Vec3 Seq_AddVec3(const Vec3 &a, Vec3 b) {
    return Seq_MakeVec3(a.x + b.x, a.y + b.y, a.z + b.z);
}

static inline Vec3 *Seq_CameraPos(Vec3 *out, const Vec3 &base, const Vec3 &step, f32 t) {
    *out = Seq_AddVec3(base, step * t);
    return out;
}

// all three products (sums) before the vector is built
static inline Vec3 Seq_ScaleVec3(const Vec3 &a, f32 s) {
    f32 x = a.x * s;
    f32 y = a.y * s;
    f32 z = a.z * s;
    return Seq_MakeVec3(x, y, z);
}

static inline Vec3 Seq_SumVec3(const Vec3 &a, const Vec3 &b) {
    f32 x = a.x + b.x;
    f32 y = a.y + b.y;
    f32 z = a.z + b.z;
    return Seq_MakeVec3(x, y, z);
}

static inline Vec3 *Seq_ItemPos(Vec3 *out, const Vec3 &base, const Vec3 &step, f32 t) {
    const Vec3 &way = Seq_ScaleVec3(step, t);
    *out = Seq_SumVec3(base, way);
    return out;
}

static inline Vec3 *Seq_ActorPos(Vec3 *out, f32 x, f32 y, f32 z, const Vec3 &step, f32 t) {
    const Vec3 &way = Seq_MakeVec3(step.x * t, step.y * t, step.z * t);
    f32 px = x + way.x;
    f32 py = y + way.y;
    f32 pz = z + way.z;
    *out = Seq_MakeVec3(px, py, pz);
    return out;
}

#endif
