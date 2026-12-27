//@flags: fpreg
//! 0x003C15A0 sub_main_003C15A0
#include "types.h"
#include "Unk_main_vtable_005DED90.h"
#include <math.h>
#include "Vec3.h"
#include "main/Unk_main_003C15A0.h"
#include "glob/Unk_data_005A4750.h"

static inline Vec3 MakeVec3(const f32 &x, f32 y, f32 z) {
    Vec3 r;
    r.x = x;
    r.y = y;
    r.z = z;
    return r;
}
extern Vec3 data_005A4750;

extern "C" void sub_main_003C45A0(Unk_main_vtable_005DED90 *self);
extern "C" s32 sub_main_003ADA70(Unk_main_003C15A0 *self, const u32 *res, s32 arg2);
extern "C" void sub_main_0010FBC4(Unk_main_003C15A0_Sub8C *self, const u8 *data);
extern "C" const Vec3 *sub_main_002DB3DC(void);
extern "C" void sub_main_003AEED4(Unk_main_003C15A0 *self, Unk_main_003C15A0_Node *node, u8 kind);
extern "C" void sub_main_003C28C4(Unk_main_003C15A0 *self, Vec3 *pos, const Vec3 *rot, const Vec3 *scale);
extern "C" s32 sub_main_003BF748(Unk_main_003C15A0_Sub5C *a0, s32 a1, s32 a2);

extern f32 data_005A430C;

static __forceinline void CopyVec3(Vec3 &dst, const Vec3 &src)
{
    dst.x = src.x;
    dst.y = src.y;
    dst.z = src.z;
}

static __forceinline Unk_main_003C15A0_Node *NextNode(Unk_main_003C15A0_Node *node, u16 stride)
{
    return reinterpret_cast<Unk_main_003C15A0_Node *>(reinterpret_cast<u8 *>(node) + stride);
}

static __forceinline f32 DotColumn(const Unk_main_003C15A0_Node *node, const Vec3 &v)
{
    return node->m_0[0][2] * v.x + node->m_0[1][2] * v.y + node->m_0[2][2] * v.z;
}

static __forceinline f32 Length(const Vec3 &v)
{
    return sqrtf(v.x * v.x + v.y * v.y + v.z * v.z);
}

static __forceinline void Part1(Unk_main_003C15A0 *obj1, const u8 *const &data_1) { obj1 -> m_140 = 0 ; obj1 -> m_144 = 0 ; sub_main_0010FBC4 ( & obj1 -> m_8c , data_1 ) ; }
extern "C" s32 sub_main_003C15A0(Unk_main_003C15A0 *self, const u32 *res, s32 arg2,
                                 Unk_main_003C15A0_Query *query0, Unk_main_003C15A0_Query *query1)
{
    sub_main_003C45A0(reinterpret_cast<Unk_main_vtable_005DED90 *>(self));
    if (!sub_main_003ADA70(self, res, arg2)) {
        return 0;
    }
    const u8 *data = reinterpret_cast<const u8 *>(res) + res[res[0]];
    self->m_d4 = data;
    self->m_124 = 0.0f;
    f32 h0_0 = 0.0f;
    self->m_130 = 0.0f;
    self->m_12c = h0_0;
    self->m_11c = h0_0;
    self->m_120 = h0_0;
    self->m_148 = 0;
    self->m_149 = 0;
    self->m_13c = 0;
    Part1(self, data);
    CopyVec3(self->m_bc, *sub_main_002DB3DC());
    CopyVec3(self->m_c8, *sub_main_002DB3DC());
    Unk_main_003C15A0_Node *root = self->m_40;
    u8 num = self->m_48;
    sub_main_003AEED4(self, root, num);
    self->m_84 = query0;
    if (query0) {
        int count = self->m_48;
        Unk_main_003C15A0_Node *node = self->m_40;
        for (int i = 0; i < count; i++) {
            node->m_11c = query0->v23(node->m_c0);
            node = NextNode(node, self->m_4c);
        }
    }
    if (query1) {
        int count = self->m_48;
        Unk_main_003C15A0_Node *node = self->m_40;
        for (int i = 0; i < count; i++) {
            u32 h1 = node->m_c0;
            node->m_11d = query1->v23(h1);
            node = NextNode(node, self->m_4c);
        }
    }
    Vec3 scale;
    {
        Vec3 pos = *sub_main_002DB3DC();
        Vec3 rot = *sub_main_002DB3DC();
        scale = MakeVec3(1.0f, 1.0f, 1.0f);
        sub_main_003C28C4(self, &pos, &rot, &scale);
    }
    sub_main_003BF748(&self->m_5c, 1, 0);
    self->m_118 = root->m_0[1][3];
    int items = self->m_49;
    Unk_main_003C15A0_Item *item = self->m_44;
    for (int i = 0; i < items; i++, item++) {
        u8 kind;
        item->m_5f = i;
        item->m_40 = 0;
        item->m_44 = 0;
        Unk_main_003C15A0_Node *node = item->m_10 + 1;
        for (int j = node - self->m_40; j < num; j++, node++) {
            if (node->m_c5 == 2) {
                item->m_40 = node;
            } else if (node->m_c5 == 1) {
                item->m_44 = node;
            } else if (node->m_c5 == 3) {
                break;
            }
        }
        f32 height;
        f32 length;
        Unk_main_003C15A0_Node *end = item->m_40;
        if (end) {
            f32 h0 = 1.0f;
            f32 c = DotColumn(end, data_005A4750);
            height = end->m_0[1][3];
            f32 h0_1 = c;
            f32 c_in = h0_1;
            length = Length(*end->m_b0);
            f32 h2 = h0;
            item->m_54 = sqrtf(h2 - c_in * c_in);
            item->m_58 = c_in;
        } else {
            length = data_005A430C;
            height = item->m_18->m_0[1][3];
        }
        f32 height_in = height;
        item->m_48 = height_in;
        item->m_50 = length;
        Unk_main_003C15A0_Node *top = item->m_18;
        kind = top->m_c5;
        item->m_5c = kind;
        top->m_c5 = kind & 0x3F;
    }
    return 1;
}
