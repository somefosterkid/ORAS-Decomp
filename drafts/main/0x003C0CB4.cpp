//@flags: fpreg
//! 0x003C0CB4 sub_main_003C0CB4
#include "types.h"
#include <math.h>
#include "main/Unk_main_flow_003C0CB4.h"
#include "Vec3.h"
#include "MathTypes.h"

extern "C" void sub_main_003C45A0(Unk_Self_003C0CB4 *self);
extern "C" s32 sub_main_003ADA70(Unk_Self_003C0CB4 *self, s32 *table, s32 arg);
extern "C" void sub_main_0010FBC4(Mtx34 *mtx);
extern "C" const Vec3 *sub_main_002DB3DC(void);
extern "C" void sub_main_003AEED4(Unk_Self_003C0CB4 *self, Unk_Node_003C0CB4 *node, u8 kind);
extern "C" void sub_main_003C28C4(Unk_Self_003C0CB4 *self, Vec3 *pos, const Vec3 *rot, const Vec3 *scale);
extern "C" s32 sub_main_003BF748(void *morph, s32 a1, s32 a2);

extern f32 data_005A430C;
extern Vec3 data_005A4750;

static __forceinline void CopyVec(Vec3 &d, const Vec3 *s)
{
    d.x = s->x;
    d.y = s->y;
    d.z = s->z;
}

static __forceinline Unk_Node_003C0CB4 *NextNode(Unk_Node_003C0CB4 *node, u32 stride)
{
    return reinterpret_cast<Unk_Node_003C0CB4 *>(reinterpret_cast<u8 *>(node) + stride);
}
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
extern "C" s32 sub_main_003C0CB4(Unk_Self_003C0CB4 *self, s32 *table, s32 arg2, Unk_Query_003C0CB4 *query0,                                  Unk_Query_003C0CB4 *query1) {
    u8 *self_t = (u8 *)self;
    f32 dot;
    Unk_Node_003C0CB4 *root;
    u8 num;
    Unk_Node_003C0CB4 *node;
    s32 n;
    s32 count;
    Unk_Link_003C0CB4 *link;
    s32 j;
    u8 kind;
    Unk_Node_003C0CB4 *child;
    f32 height;
    f32 length;
    const Vec3 *v;
    Unk_Node_003C0CB4 *base;
    u8 flags;
    sub_main_003C45A0(self);
    if (!sub_main_003ADA70(self, table, arg2)) {
        return 0;
    }
    self->m_D4 = reinterpret_cast<const u8 *>(table) + table[table[0]];
    self->m_124 = 0.0f;
    self->m_130 = 0.0f;
    self->m_12C = 0.0f;
    self->m_11C = 0.0f;
    M2C_FIELD(self_t, f32 *, 0x120) = 0.0f;
    self->m_14A = 0;
    self->m_148 = 0;
    self->m_149 = 0;
    self->m_13C = 0;
    self->m_140 = 0;
    self->m_144 = 0;
    sub_main_0010FBC4(&self->m_8C);
    CopyVec(self->m_BC, sub_main_002DB3DC());
    CopyVec(self->m_C8, sub_main_002DB3DC());
    root = self->m_40;
    num = self->m_48;
    sub_main_003AEED4(self, root, num);
    self->m_80 = query0;
    if (query0) {
        node = self->m_40;
        n = self->m_48;
        for (s32 i = 0; i < n; i++) {
            node->m_11C = query0->v7C(node->m_C0);
            node = NextNode(node, self->m_4C);
        }
    }
    if (query1) {
        node = self->m_40;
        n = self->m_48;
        for (s32 i = 0; i < n; i++) {
            node->m_11D = query1->v7C(node->m_C0);
            node = NextNode(node, self->m_4C);
        }
    }
    Vec3 pos;
    pos = *sub_main_002DB3DC();
    Vec3 rot;
    rot = *sub_main_002DB3DC();
    Vec3 scale;
    dot = 1.0f;
    scale.y = 1.0f;
    scale.z = 1.0f;
    Vec3 *rot_at = &rot;
    sub_main_003C28C4(self, &pos, rot_at, &scale);
    sub_main_003BF748(self->m_5C, 1, 0);
    self->m_118 = root->m_00[1][3];
    link = self->m_44;
    count = self->m_49;
    for (s8 i = 0; i < count; i++) {
        link->m_5F = i;
        link->m_40 = 0;
        link->m_44 = 0;
        node = link->m_10 + 1;
        for (j = node - self->m_40; j < num; j++, node++) {
            kind = node->m_C5;
            if (kind == 2) {
                link->m_40 = node;
            } else if (kind == 1) {
                link->m_44 = node;
            } else if (kind == 3) {
                break;
            }
        }
        child = link->m_40;
        if (child) {
            v = child->m_B0;
            height = child->m_00[1][3];
            length = sqrtf((v->x * v->x) + ((v->y * v->y) + (v->z * v->z)));
        } else {
            height = link->m_18->m_00[1][3];
            length = data_005A430C;
        }
        link->m_48 = height;
        link->m_50 = length;
        dot = child->m_00[0][2] * data_005A4750.x + data_005A4750.y * child->m_00[1][2] + child->m_00[2][2] * data_005A4750.z;
        link->m_54 = sqrtf(1.0f - dot * dot);
        link->m_58 = dot;
        base = link->m_18;
        flags = base->m_C5;
        link->m_5C = flags;
        base->m_C5 = link->m_5C & 0x3F;
        link++;
    }
    s32 h0 = 1;
    return h0;
}
