//@flags: fpreg
//! 0x003C28C4 sub_main_003C28C4
#include "types.h"
#include "MathTypes.h"
#include "main/Unk_main_flow_003A84CC_A0.h"
#include "main/Unk_main_flow_003AD7E4_A0.h"
#include "main/Unk_main_flow_Motion.h"
#include "proto/sub_001452B4.h"
#include "proto/sub_00164584.h"

extern "C" {
void sub_main_003A8480(Mtx34 *m, f32 sin, f32 cos);
void sub_main_003A8C24(Mtx34 *m, f32 sin, f32 cos);
void sub_main_003A8BC0(Mtx34 *m, f32 sin, f32 cos);
void sub_main_004CF93C(const Mtx34 *m, Vec4 *q);
void sub_main_004CF92C(Vec4 *q, const Mtx34 *m);
void sub_main_003C18E0(Unk_main_flow_003AD7E4_A0 *a0);
void sub_main_003AEFC8(Unk_main_flow_003AD7E4_A0 *a0, Unk_main_flow_003A84CC_A0 *a1, const Mtx34 *a2, s32 a3);
void sub_main_003A8E1C(Mtx34 *m, s32 a1);
void sub_main_003C1CDC(Unk_main_flow_003AD7E4_A0 *a0, s32 a1, const Vec3 *a2);
const Vec3 *sub_main_002DB3DC();
void sub_main_004CFFF4(const Mtx34 *m, Vec3 *out, const Vec3 *v);
}

static __forceinline void CopyRows(Vec4 *d, const Vec4 *s)
{
    d[0] = s[0];
    d[1] = s[1];
    d[2] = s[2];
}

static __forceinline void SetVec(Vec3 *v, f32 x, f32 y, f32 z)
{
    v->x = x;
    v->y = y;
    v->z = z;
}

static __forceinline void AddVec(Vec3 *v, f32 x, f32 y, f32 z)
{
    v->x += x;
    v->y += y;
    v->z += z;
}

static __forceinline void SetTranslate(f32 y, f32 x, Mtx34 *m, f32 z)
{
    m->m[0][3] = x;
    m->m[1][3] = y;
    m->m[2][3] = z;
}

static __forceinline void MtxRotZ(Mtx34 *m, f32 rad)
{
    f32 cos, sin;
    sub_00164584(&sin, &cos, rad * 40.743664f);
    sub_main_003A8480(m, sin, cos);
}

static __forceinline void MtxRotY(Mtx34 *m, f32 rad)
{
    f32 sin, cos;
    sub_00164584(&sin, &cos, rad * 40.743664f);
    sub_main_003A8C24(m, sin, cos);
}

static __forceinline void MtxRotX(Mtx34 *m, f32 rad)
{
    f32 sin, cos;
    sub_00164584(&sin, &cos, rad * 40.743664f);
    sub_main_003A8BC0(m, sin, cos);
}

static __forceinline void MtxRotXYZ(f32 x, f32 y, Mtx34 *m, f32 z)
{
    {
        f32 cos, sin;
        sub_00164584(&sin, &cos, z * 40.743664f);
        sub_main_003A8480(m, sin, cos);
    }
    {
    f32 sin, cos;
    sub_00164584(&sin, &cos, y * 40.743664f);
    sub_main_003A8C24(m, sin, cos);
    }
    {
    f32 sin, cos;
    sub_00164584(&sin, &cos, x * 40.743664f);
    sub_main_003A8BC0(m, sin, cos);
    }
}

static __forceinline void MtxApplyScale(Mtx34 *m, const Vec3 &v)
{
    f32 x = v.x, y = v.y, z = v.z;
    m->m[0][0] *= x;
    m->m[1][0] *= x;
    m->m[2][0] *= x;
    m->m[0][1] *= y;
    m->m[1][1] *= y;
    m->m[2][1] *= y;
    m->m[0][2] *= z;
    m->m[1][2] *= z;
    m->m[2][2] *= z;
}

static __forceinline bool HasActiveMotion(const Unk_main_flow_003AD7E4_A0 *self)
{
    for (s32 i = 0; i < 8; i++) {
        if (self->m_e4[i] != 0 && (self->m_e4[i]->m_64 == 1 || self->m_e4[i]->m_64 == 2)) {
            return true;
        }
    }
    return false;
}

static __forceinline void BlendTranslate(Unk_main_flow_003A84CC_A0 *node, f32 t)
{
    const Vec3 *next = node->m_ac;
    const Vec3 *cur = node->m_b0;
    if (next != cur) {
        Vec3 *v = &node->m_108;
        f32 w = t;
        v->x += w * (cur->x - v->x);
        v->y += w * (cur->y - v->y);
        v->z += w * (cur->z - v->z);
        node->m_b0 = next;
    }
}

static __forceinline void CopyVec(Vec3 *d, const Vec3 *s)
{
    d->x = s->x;
    d->y = s->y;
    d->z = s->z;
}

extern "C" void sub_main_003C28C4(Unk_main_flow_003AD7E4_A0 *self, Vec3 *pos, const Vec3 *rot, const Vec3 *scale)
{
    bool scaled;
    f32 scaleY;
    Mtx34 rotMtx;
    MtxRotXYZ(rot->x, rot->y, &rotMtx, rot->z);
    s32 num = self->m_48;
    Unk_main_flow_003A84CC_A0 *nodes = self->m_40;
    CopyRows(self->m_8cr, nodes->m_30r);
    if (self->m_149 && (self->m_140 & 1)) {
        pos->x = nodes->m_30.m[0][3];
        pos->z = nodes->m_30.m[2][3];
    }
    f32 baseY = self->m_40 != 0 ? self->m_40->m_b0->y : 0.0f;
    SetTranslate(baseY + pos->y, pos->x, &self->m_8c, pos->z);
    CopyRows(nodes->m_30r, self->m_8cr);
    sub_main_004CF93C(&nodes->m_30, &nodes->m_60);
    f32 sx = scale->x;
    f32 sy = scale->y;
    f32 sz = scale->z;
    scaled = sx != 1.0f || sy != 1.0f || sz != 1.0f;
    if (scaled) {
        MtxApplyScale(&nodes->m_30, *scale);
        MtxApplyScale(&rotMtx, *scale);
    }
    self->m_14d = scaled;
    sub_main_003C18E0(self);
    {
        f32 t = self->m_14 - self->m_124;
        f32 end = self->m_128;
        Unk_main_flow_003A84CC_A0 *node = nodes + 1;
        if (!HasActiveMotion(self)) {
            if ((self->m_140 & 0x400) && t >= 0.0f && t < end) {
                f32 ratio = (t + 1.0f) / (end + 1.0f);
                for (s32 j = 1; j < num; j++, node++) {
                    BlendTranslate(node, ratio);
                }
            }
        } else {
            bool inRange = t >= 0.0f && t < end;
            f32 ratio = (t + 1.0f) / (end + 1.0f);
            for (s32 j = 1; j < num; j++, node++) {
                Unk_main_flow_Motion *motion = node->m_114;
                if (motion == 0) {
                    if (inRange) {
                        BlendTranslate(node, ratio);
                    }
                } else {
                    f32 frame = motion->m_60;
                    f32 last = motion->m_5c;
                    if (0.0f <= frame && frame < last) {
                        BlendTranslate(node, (frame + 1.0f) / (last + 1.0f));
                    }
                }
            }
        }
    }
    Unk_main_flow_003A84CC_A0 *copyNode = self->m_40 + 1;
    for (s32 j = 1; j < num; j++, copyNode++) {
        CopyVec(&copyNode->m_108, copyNode->m_b0);
    }
    s32 num_in = num;
    sub_main_003AEFC8(self, nodes, &rotMtx, num_in);
    if (self->m_14d == 0 && self->m_14c == 0) {
        Unk_main_flow_003A84CC_A0 *node = nodes;
        for (s32 j = 0; j < num_in; j++, node++) {
            Vec4 q;
            sub_main_004CF92C(&q, &node->m_30);
            node->m_60 = q;
        }
    } else {
        Unk_main_flow_003A84CC_A0 *node = nodes;
        for (s32 j = 0; j < num_in; j++, node++) {
            Mtx34 tmp;
            sub_001452B4(&tmp, &node->m_30);
            sub_main_003A8E1C(&tmp, 0);
            Vec4 q;
            sub_main_004CF92C(&q, &tmp);
            node->m_60 = q;
        }
    }
    sub_main_003C1CDC(self, num_in, scale);
    scaleY = scale->y;
    {
        Vec3 ofs;
        Unk_main_flow_003A84CC_A0 *root = &nodes[1];
        if (!(self->m_140 & 2) && self->m_149 && !(self->m_140 & 1) && self->m_124 == 0.0f) {
            {
                Vec3 *v = &ofs;
                f32 x = root->m_0.m[0][3];
                f32 y = 0.0f;
                f32 z = root->m_0.m[2][3];
                v->x = x;
                v->y = y;
                v->z = z;
            }
        } else if (!(self->m_140 & 2) && !self->m_149) {
            SetVec(&ofs, root->m_0.m[0][3] - self->m_c8, 0.0f, root->m_0.m[2][3] - self->m_d0);
        } else {
            CopyVec(&ofs, sub_main_002DB3DC());
        }
        Vec3 out;
        sub_main_004CFFF4(&rotMtx, &out, &ofs);
        root->m_30.m[0][3] += out.x;
        root->m_30.m[1][3] += out.y;
        root->m_30.m[2][3] += out.z;
        root->m_30.m[1][3] = (root->m_b4->m_30.m[1][3] + root->m_b0->y) * scaleY;
        Unk_main_flow_003A84CC_A0 *node = nodes + 1;
        for (s32 j = 1; j < num_in; j++, node++) {
            {
                Unk_main_flow_003A84CC_A0 *parent = node->m_b4;
                sub_main_004CFFF4(&parent->m_30, &out, node->m_b0);
                AddVec(&out, parent->m_30.m[0][3], parent->m_30.m[1][3], parent->m_30.m[2][3]);
            }
            SetTranslate(out.y, out.x, &node->m_30, out.z);
        }
    }
}
