//@flags: fpreg
//! 0x004DAF18 sub_main_004DAF18
#include "types.h"
#include "Unk_RailRec.h"
#include "Unk_main_vtable_005DF43C.h"

static __forceinline const Vec4 * Vec3Add(Vec3 *out, const Vec3 &u, Vec3 v) {
    f32 x = u.x + v.x;
    f32 z = u.z + v.z;
    f32 y = u.y + v.y;
    out->x = x;
    out->y = y;
    out->z = z;
}

extern "C" {
Unk_RailPoint *sub_main_004D5D90(Unk_main_vtable_005DF43C *self, u32 id, u32 group);
Unk_RailNode *sub_main_004D7094(Unk_main_vtable_005DF43C *self, u32 id);
void sub_main_004DBA6C(Unk_main_vtable_005DF43C *self, f32 *outX, f32 *outZ, u32 from, u32 to, f32 x, f32 z);
s32 sub_main_004DBB54(Unk_main_vtable_005DF43C *self, Vec3 *out1, Vec3 *out2, Vec3 *out3, Vec3 *out4, Unk_RailRec *rec,
                       Unk_RailPoint *a, Unk_RailPoint *b, Unk_RailVal *val, f32 w, f32 z);
void sub_main_003C9D78(Unk_RailNode *n0, Unk_RailPoint *n1, Unk_RailRec *rec, Vec3 *out, f32 range, f32 z, f32 w,
                       Vec3 *c, Vec3 *b, Vec3 *a);
void sub_main_003C8E84(Unk_main_vtable_005DF43C *self, const Vec4 *pos, const Vec3 *b, const Vec3 *c, Vec3 *d, Vec3 *e);
}

static __forceinline bool GetPoint(Unk_main_vtable_005DF43C *self, u32 group, u32 id, Unk_RailPoint **out) {
    *out = sub_main_004D5D90(self, id, group);
    return *out != 0;
}
static __forceinline bool GetNode(Unk_main_vtable_005DF43C *const &self, u32 id, Unk_RailNode **out) {
    *out = sub_main_004D7094(self, id);
    return *out != 0;
}

extern "C" s32 sub_main_004DAF18(Unk_main_vtable_005DF43C *self, Vec3 *out1, Vec3 *out2, Vec3 *out3, Vec3 *out4, Vec4 *pos) {
    Unk_RailRange *range;
    Unk_RailRec *rec1;
    Unk_RailRec *rec2;
    Unk_RailVal *val;
    if (!sub_main_004D7A00(self, pos, &rec1, &rec2, &val)) {
        return 0;
    }
    range = val->m_4;
    u32 group = range->m_0;
    s32 kept1 = 1;
    if (rec1 != 0) {
        Unk_RailPoint *a;
        if (!GetPoint(self, group, rec1->m_8, &a)) {
            return 0;
        }
        Unk_RailPoint *b = sub_main_004D5D90(self, rec1->m_C, range->m_0);
        if (b == 0) {
            return 1;
        }
        u32 kind = rec1->GetKind();
        Vec4 p;
        p.x = pos->x;
        p.y = pos->y;
        sub_main_004DBA6C(self, &p.w, &p.z, kind, kept1, pos->w, pos->z);
        return sub_main_004DBB54(self, out1, out2, out3, out4, rec1, a, b, val, p.w, p.z);
    } else {
        Unk_RailNode *n0;
        if (!GetNode(self, rec2->m_C, &n0)) {
            return 0;
        }
        Unk_RailPoint *n1 = sub_main_004D5D90(self, rec2->m_8, range->m_0);
        if (n1 == 0) {
            return 0;
        }
        Vec3 d;
        Vec3 c;
        Vec3 b_2;
        Vec3 a_2;
        a_2.x = -1.0f;
        a_2.y = 0.0f;
        b_2.x = 0.0f;
        b_2.y = 1.0f;
        b_2.z = 0.0f;
        c.x = 0.0f;
        c.y = 0.0f;
        c.z = 1.0f;
        a_2.z = 0.0f;
        d.x = 0.0f;
        d.y = 0.0f;
        d.z = 0.0f;
        u32 kind2 = rec2->GetKind();
        Vec4 p;
        p.x = pos->x;
        p.y = pos->y;
        s32 kept1_in1 = kept1;
        Unk_main_vtable_005DF43C * arg3_0 = self;
        sub_main_004DBA6C(arg3_0, &p.w, &p.z, kind2, kept1_in1, pos->w, pos->z);
        Vec3 * arg1_9 = &a_2;
        sub_main_003C9D78(n0, n1, rec2, &d, range->m_4, p.z, p.w, &c, &b_2, arg1_9);
        Unk_RailVal * arg2_2 = val;
        const Vec4 * r_ = Vec3Add(&d, d, arg2_2->m_8);
        Vec3 * arg4_5 = &a_2;
        sub_main_003C8E84(self, r_, &d, &c, &b_2, arg4_5);
        if (out1 != 0) {
            *out1 = a_2;
        }
        if (out2 != 0) {
            *out2 = b_2;
        }
        if (out3 != 0) {
            *out3 = c;
        }
        if (out4 == 0) {
            return 1;
        }
        *out4 = d;
        return 1;
    }
}
