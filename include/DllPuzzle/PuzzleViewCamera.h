// The puzzle view that frames three boxes with the camera (DllPuzzle:0x00008CD0). Names are guesses; offsets are the game's.
#ifndef INCLUDE_DLLPUZZLE_PUZZLEVIEWCAMERA_H
#define INCLUDE_DLLPUZZLE_PUZZLEVIEWCAMERA_H

#include "types.h"
#include "Vec3.h"
#include "NwMath.h"

// axis-aligned box: the smallest and the largest corner
struct PuzzleBox {
    f32 m_min[3];
    f32 m_max[3];
};

// one framed object, 0x30 bytes
struct PuzzleViewTarget {
    PuzzleBox m_box;   // +0x00
    Vec3 m_18;         // +0x18
    Vec3 m_center;     // +0x24: the camera looks at the mean of the three
};

// the camera: slots 13 and 14 set the position and the point looked at
class PuzzleCamera {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13(const Vec3 &position);
    virtual void vf14(const Vec3 &target);
};

struct PuzzleCameraOwner {
    u8 unk_0[0x34];
    PuzzleCamera *m_34;
};

// the object PuzzleProcess holds at +0xC4
class PuzzleViewCamera {
public:
    u8 unk_0[0x4];
    PuzzleCameraOwner *m_4;
    u8 m_8;
    u8 unk_9[0x7];
    f32 m_10;
    f32 m_14;
    f32 m_18;
    u32 m_1c;
    u8 m_20;           // index of the start angle
    u8 m_21;
    u8 m_22;
    u8 m_23;
    Mtx33f m_rotation;  // +0x24
    Mtx34 m_world;      // +0x48: rotation and the point looked at
    PuzzleViewTarget m_targets[3];  // +0x78
};

extern "C" {
void sub_DllPuzzle_00000878(PuzzleCamera *camera, f32 fovy);
u32 sub_DllPuzzle_000002B8(u32 n);
void *sub_DllPuzzle_00000528(void *array, void (*ctor)(), u32 size, u32 count);
void sub_DllPuzzle_00000880(Vec3 *out, f32 pitch, f32 yaw);
void sub_DllPuzzle_00000888(Mtx33f *out, const Vec3 *dir, const Vec3 *up);
void sub_DllPuzzle_00000890(Mtx33f *out, const Mtx34 *m);
f32 sub_DllPuzzle_00000898(PuzzleCamera *camera);  // fovy
void sub_DllPuzzle_000008A0(f32 *pSin, f32 *pCos, f32 fidx);
f32 sub_DllPuzzle_000008A8(PuzzleCamera *camera);  // aspect
f32 sub_DllPuzzle_000008B0(f32 y, f32 x);          // atan2 in 1/256 turns
Vec3 *sub_DllPuzzle_000008B8(Vec3 *out, const Mtx34 *m, const Vec3 *v);
}
extern const f32 data_DllPuzzle_0000D060[];  // start angles in degrees
void f_DllPuzzle_0000BF58();                 // the empty constructor of PuzzleBox

__forceinline f32 PuzzleTanFIdx(f32 fidx)
{
    f32 s;
    f32 c;
    sub_DllPuzzle_000008A0(&s, &c, fidx);
    return s / c;
}

__forceinline f32 PuzzleAbs(f32 x) { return x >= 0.0f ? x : -x; }

// transpose in place, the upper triangle kept aside
__forceinline void PuzzleMtx33TransposeSelf(Mtx33f *p)
{
    f32 a01 = p->m[0][1];
    f32 a02 = p->m[0][2];
    f32 a12 = p->m[1][2];
    p->m[0][1] = p->m[1][0];
    p->m[0][2] = p->m[2][0];
    p->m[1][2] = p->m[2][1];
    p->m[1][0] = a01;
    p->m[2][0] = a02;
    p->m[2][1] = a12;
}

__forceinline void PuzzleMtx34Set(Mtx34 *out, const Mtx33f *r, const Vec3 *t)
{
    out->m[0][0] = r->m[0][0];
    out->m[0][1] = r->m[0][1];
    out->m[0][2] = r->m[0][2];
    out->m[0][3] = t->x;
    out->m[1][0] = r->m[1][0];
    out->m[1][1] = r->m[1][1];
    out->m[1][2] = r->m[1][2];
    out->m[1][3] = t->y;
    out->m[2][0] = r->m[2][0];
    out->m[2][1] = r->m[2][1];
    out->m[2][2] = r->m[2][2];
    out->m[2][3] = t->z;
}

// copy written out member by member
__forceinline void PuzzleBoxCopy(PuzzleBox *out, const PuzzleBox *in)
{
    out->m_min[0] = in->m_min[0];
    out->m_min[1] = in->m_min[1];
    out->m_min[2] = in->m_min[2];
    out->m_max[0] = in->m_max[0];
    out->m_max[1] = in->m_max[1];
    out->m_max[2] = in->m_max[2];
}

// inverse of a rigid matrix (NwMath.h MTX34InverseRigid, with this module's import)
__forceinline void PuzzleMtx34InverseRigid(Mtx34 *out, const Mtx34 *m)
{
    Mtx33f r;
    sub_DllPuzzle_00000890(&r, m);
    PuzzleMtx33TransposeSelf(&r);
    Vec3Init t(-r.m[0][0] * m->m[0][3] - r.m[0][1] * m->m[1][3] - r.m[0][2] * m->m[2][3],
               -r.m[1][0] * m->m[0][3] - r.m[1][1] * m->m[1][3] - r.m[1][2] * m->m[2][3],
               -r.m[2][0] * m->m[0][3] - r.m[2][1] * m->m[1][3] - r.m[2][2] * m->m[2][3]);
    PuzzleMtx34Set(out, &r, &t);
}

// the axis-aligned box around a transformed box
__forceinline void PuzzleBoxTransform(PuzzleBox *box, const Mtx34 *m)
{
    f32 hiX = box->m_max[0];
    f32 hiY = box->m_max[1];
    f32 hiZ = box->m_max[2];
    f32 loX = box->m_min[0];
    f32 loY = box->m_min[1];
    f32 loZ = box->m_min[2];
    for (s32 i = 0; i < 3; i++) {
        box->m_min[i] = box->m_max[i] = m->m[i][3];
        f32 a = m->m[i][0] * loX;
        f32 b = m->m[i][0] * hiX;
        if (a < b) {
            box->m_min[i] += a;
            box->m_max[i] += b;
        } else {
            box->m_min[i] += b;
            box->m_max[i] += a;
        }
        a = m->m[i][1] * loY;
        b = m->m[i][1] * hiY;
        if (a < b) {
            box->m_min[i] += a;
            box->m_max[i] += b;
        } else {
            box->m_min[i] += b;
            box->m_max[i] += a;
        }
        a = m->m[i][2] * loZ;
        b = m->m[i][2] * hiZ;
        if (a < b) {
            box->m_min[i] += a;
            box->m_max[i] += b;
        } else {
            box->m_min[i] += b;
            box->m_max[i] += a;
        }
    }
}

#endif
