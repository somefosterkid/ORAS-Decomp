//@flags: fpreg
//! 0x00543614 sub_main_00543614
#include "main/Unk_WorldMtx_00543614.h"
#include "proto/sub_00195BF8.h"

const Mtx34 *sub_0017A428();

static __forceinline bool AllSet(const u32 &v, const u32 &f)
{
    return (v & f) == f;
}

static __forceinline void ScaleColumns(Mtx34 *out, const Mtx34 *m, const Vec3 *s)
{
    f32 x = s->x;
    f32 y = s->y;
    f32 z = s->z;
    f32 a00 = m->m[0][0];
    f32 a01 = m->m[0][1];
    f32 a02 = m->m[0][2];
    f32 a03 = m->m[0][3];
    f32 a10 = m->m[1][0];
    f32 a11 = m->m[1][1];
    f32 a12 = m->m[1][2];
    f32 a13 = m->m[1][3];
    f32 a20 = m->m[2][0];
    f32 a21 = m->m[2][1];
    f32 a22 = m->m[2][2];
    f32 a23 = m->m[2][3];
    f32 b00 = a00 * x;
    f32 b01 = a01 * y;
    f32 b02 = a02 * z;
    f32 b10 = a10 * x;
    f32 b11 = a11 * y;
    f32 b12 = a12 * z;
    f32 b20 = a20 * x;
    f32 b21 = a21 * y;
    f32 b22 = a22 * z;
    out->m[0][0] = b00;
    out->m[0][1] = b01;
    out->m[0][2] = b02;
    out->m[0][3] = a03;
    out->m[1][0] = b10;
    out->m[1][1] = b11;
    out->m[1][2] = b12;
    out->m[1][3] = a13;
    out->m[2][0] = b20;
    out->m[2][1] = b21;
    out->m[2][2] = b22;
    out->m[2][3] = a23;
}

static __forceinline void ScaleInPlace(Mtx34 *out, const Vec3 *s)
{
    f32 x = s->x;
    f32 z = s->z;
    Mtx34 * out_in_2 = out;
    Mtx34 * out_in = out_in_2;
    f32 y = s->y;
    f32 a00 = out_in->m[0][0];
    f32 a01 = out_in->m[0][1];
    f32 a02 = out_in->m[0][2];
    f32 a10 = out_in->m[1][0];
    f32 a11 = out_in->m[1][1];
    f32 a12 = out_in->m[1][2];
    f32 a20 = out_in->m[2][0];
    f32 a21 = out_in->m[2][1];
    f32 a22 = out_in->m[2][2];
    f32 x_in = x;
    out_in->m[0][0] = a00 * x_in;
    out_in->m[0][1] = a01 * y;
    out_in->m[0][2] = a02 * z;
    out_in->m[1][0] = a10 * x_in;
    out_in->m[1][1] = a11 * y;
    out_in->m[1][2] = a12 * z;
    out_in->m[2][0] = a20 * x_in;
    out_in->m[2][1] = a21 * y;
    out_in->m[2][2] = a22 * z;
}

static __forceinline bool HasAll(u32 v, u32 f)
{
    return (v & f) == f;
}

static __forceinline void ScaleTranslate(Mtx34 *out, const Vec3 *s)
{
    f32 x = out->m[0][3] * s->x;
    f32 y = out->m[1][3] * s->y;
    f32 z = out->m[2][3] * s->z;
    out->m[0][3] = x;
    out->m[1][3] = y;
    out->m[2][3] = z;
}

static __forceinline void MulVec(Vec3 *out, const Vec3 *a, const Vec3 *b)
{
    out->x = a->x * b->x;
    out->y = a->y * b->y;
    out->z = a->z * b->z;
}

static __forceinline void RootMtx(Mtx34 *out, const Mtx34 *root, const Unk_JointTransform *joint)
{
    const Mtx34 * root_in = root;
    if ((joint->m_00 & 0xc000000) != 0xc000000 && root_in) {
        sub_00195BF8(out, root_in, &joint->m_10);
    } else if ((joint->m_00 & 0xc000000) == 0xc000000) {
        if (!(root_in)) {
            *out = *sub_0017A428();
        } else {
            *out = *root_in;
        }
    } else {
        *out = joint->m_10;
    }
}

static __forceinline void ScaleAll(Unk_WorldMtxUpdater *self, Unk_JointTransform *joints, Mtx34 *mats)
{
    s32 n = self->m_08;
    for (s32 i = 0; i < n; ++i) {
        if (!AllSet(joints[i].m_00, 0x2800000)) {
            ScaleInPlace(&mats[i], &joints[i].m_04);
        }
    }
}

__forceinline void Unk_WorldMtxUpdater::CalcStandard(const Mtx34 *root)
{
    Unk_WorldMtxUpdater *self = this;
    s32 count = self->m_08;
    Unk_JointTransform *joints = self->m_0C;
    Mtx34 *mats = self->m_14;
    for (s32 i = 0; i < count; ++i) {
        s32 parent = self->m_04[i];
        Unk_JointTransform &joint = self->m_0C[i];
        if (parent < count) {
            const Unk_JointTransform *cur = &joints[i];
            const Unk_JointTransform *p = &joints[parent];
            Mtx34 *out = &mats[i];
            const Mtx34 *parentMtx = &mats[parent];
            if (AllSet(p->m_00, 0x2800000)) {
                sub_00195BF8(out, parentMtx, &cur->m_10);
            } else {
                ScaleColumns(out, parentMtx, &p->m_04);
                sub_00195BF8(out, out, &cur->m_10);
            }
        } else {
            RootMtx(&mats[i], root, &joints[i]);
        }
        joint.m_00 = (joint.m_00 & ~2) | 4;
    }
    ScaleAll(self, joints, mats);
}

__forceinline void Unk_WorldMtxUpdater::CalcMaya(const Mtx34 *root)
{
    Unk_WorldMtxUpdater *self = this;
    s32 count = self->m_08;
    Unk_JointTransform *joints = self->m_0C;
    Mtx34 *mats = self->m_14;
    for (s32 i = 0; i < count; ++i) {
        s32 parent = self->m_04[i];
        Unk_JointTransform &joint = self->m_0C[i];
        if (parent < count) {
            const Unk_JointTransform *p = &joints[parent];
            const Unk_JointTransform *cur = &joints[i];
            Mtx34 *out = &mats[i];
            const Mtx34 *parentMtx = &mats[parent];
            if (AllSet(p->m_00, 0x2800000)) {
                sub_00195BF8(out, parentMtx, &cur->m_10);
            } else if (cur->m_00 & 0x400000) {
                *out = cur->m_10;
                ScaleTranslate(out, &p->m_04);
                sub_00195BF8(out, parentMtx, out);
            } else {
                ScaleColumns(out, parentMtx, &p->m_04);
                sub_00195BF8(out, out, &cur->m_10);
            }
            joint.m_00 = (joint.m_00 & ~2) | 4;
        } else {
            RootMtx(&mats[i], root, &joints[i]);
            joint.m_00 = (joint.m_00 & ~2) | 4;
        }
    }
    ScaleAll(self, joints, mats);
}

__forceinline void Unk_WorldMtxUpdater::CalcSoftimage(const Mtx34 *root)
{
    Unk_WorldMtxUpdater *self = this;
    s32 count = self->m_08;
    Unk_JointTransform *joints = self->m_0C;
    Vec3 *scales = self->m_1C;
    Mtx34 *mats = self->m_14;
    for (s32 i = 0; i < count; ++i) {
        s32 parent = self->m_04[i];
        Unk_JointTransform &joint = self->m_0C[i];
        if (parent < count) {
            Unk_JointTransform *cur = &joints[i];
            Vec3 *scale = &scales[i];
            const Vec3 *parentScale = &scales[parent];
            u32 flags = cur->m_00 & ~0xe8000000;
            u32 inherit = joints[parent].m_00 & (flags << 4);
            flags |= inherit & 0xe8000000;
            cur->m_00 = flags;
            Mtx34 *out = &mats[i];
            const Mtx34 *parentMtx = &mats[parent];
            if (HasAll(joints[parent].m_00, 0x28000000)) {
                sub_00195BF8(out, parentMtx, &cur->m_10);
            } else {
                *out = cur->m_10;
                ScaleTranslate(out, parentScale);
                sub_00195BF8(out, parentMtx, out);
            }
            if (HasAll(cur->m_00, 0x2800000)) {
                *scale = *parentScale;
            } else {
                MulVec(scale, parentScale, &cur->m_04);
            }
        } else {
            RootMtx(&mats[i], root, &joints[i]);
            if (HasAll(joints[i].m_00, 0x2800000)) {
                scales[i].x = 1.0f;
                scales[i].y = 1.0f;
                scales[i].z = 1.0f;
            } else {
                scales[i].x = joints[i].m_04.x;
                scales[i].y = joints[i].m_04.y;
                scales[i].z = joints[i].m_04.z;
            }
        }
        joint.m_00 = (joint.m_00 & ~2) | 4;
    }
    s32 n = self->m_08;
    for (s32 i = 0; i < n; ++i) {
        if (!AllSet(joints[i].m_00, 0x28000000)) {
            ScaleInPlace(&mats[i], &scales[i]);
        }
    }
}

extern "C" void sub_main_00543614(Unk_WorldMtxUpdater *self, s32 arg1, s32 arg0, const Mtx34 *root)
{
    switch (self->m_01) {
    case 0:
        self->CalcStandard(root);
        break;
    case 1:
        self->CalcMaya(root);
        break;
    case 2:
        self->CalcSoftimage(root);
        break;
    }
}
