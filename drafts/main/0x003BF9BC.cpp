//@flags: fpreg
//! 0x003BF9BC sub_main_003BF9BC
#include "types.h"
#include "Vec3.h"
#include "main/Unk_main_003BF9BC.h"

extern "C" const Vec3 *sub_main_002DB3DC(void *p);
extern "C" void sub_main_003AEB00(Unk_Updater3BF *self, Unk_Node3BF *node, u8 count);
extern "C" void *sub_main_003AFCB8(Unk_Point3BF *point, const Vec3 *pos);
extern "C" void sub_main_003AFDA0(Unk_Point3BF *point, const Vec3 *pos);
extern "C" void sub_main_003BF244(Unk_Item3BF *item, Unk_Updater3BF *updater, s32 arg);
extern "C" void sub_main_004CF8C8(const Unk_Mtx3BF *m, Vec3 *out, const Vec3 *v);
extern "C" void sub_main_004CFFF4(const f32 *m, f32 *out, const f32 *v);
extern "C" void sub_main_004D0080(Vec3 *out, const Unk_Mtx3BF *m);

static __forceinline void GetTrans(Vec3 *v, const Unk_Mtx3BF &m)
{
    f32 x = m.m[0][3];
    f32 y = m.m[1][3];
    f32 z = m.m[2][3];
    v->x = x;
    v->y = y;
    v->z = z;
}

static __forceinline void SubTrans(Vec3 *v, const Unk_Mtx3BF &a, Unk_Mtx3BF b)
{
    f32 bz = b.m[2][3];
    f32 by = b.m[1][3];
    f32 bx = b.m[0][3];
    f32 z = a.m[2][3] - bz;
    f32 y = a.m[1][3] - by;
    f32 x = a.m[0][3] - bx;
    v->x = x;
    v->y = y;
    v->z = z;
}

static __forceinline void SetTrans(Unk_Mtx3BF &m, const Vec3 &v)
{
    m.m[0][3] = v.x;
    m.m[1][3] = v.y;
    m.m[2][3] = v.z;
}

static __forceinline void AddSetTrans(Unk_Mtx3BF &m, const Unk_Mtx3BF &base, const Vec3 &v)
{
    f32 x = base.m[0][3];
    f32 y = base.m[1][3];
    f32 z = base.m[2][3];
    f32 vx = v.x;
    f32 vy = v.y;
    f32 vz = v.z;
    m.m[0][3] = x + vx;
    m.m[1][3] = y + vy;
    m.m[2][3] = z + vz;
}

extern "C" void sub_main_003BF9BC(Unk_Morph3BF *self, s32 arg1)
{
    s32 h5;
    Unk_Updater3BF *updater = self->m_00;
    if (updater == 0) {
        return;
    }
    u32 count = self->m_19;
    Unk_Point3BF *point = self->m_04;
    if (count != 0) {
        Unk_Node3BF *root = updater->m_40;
        s32 h1 = self->m_1B;
        if (h1 != 0) {
            if (self->m_1A == count) {
                for (int i = 0; i < self->m_18; i++) {
                    Vec3 pos;
                    s32 h3 = 1;
                    Vec3 diff;
                    Unk_Node3BF * h4 = point->m_44;
                    SubTrans(&diff, h4[1].m_00, root[1].m_00);
                    sub_main_004CF8C8(&root[h3].m_00, &pos, &diff);
                    sub_main_004CFFF4(&root->m_30.m[0][0], &point->m_38.x, &pos.x);
                    GetTrans(&pos, root->m_30);
                    pos.x += point->m_38.x;
                    pos.y += point->m_38.y;
                    pos.z += point->m_38.z;
                    sub_main_003AFCB8(point, &pos);
                    SetTrans(point->m_44->m_30, pos);
                    point++;
                }
            } else {
                for (int i = 0; i < self->m_18; i++) {
                    AddSetTrans(point->m_44->m_30, root->m_30, point->m_38);
                    point++;
                }
            }
        } else {
            for (int i = 0; i < self->m_18; i++) {
                Vec3 pos;
                GetTrans(&pos, point->m_44->m_30);
                const Vec3 *result = sub_main_002DB3DC(sub_main_003AFCB8(point, &pos));
                point->m_38.x = result->x;
                point->m_38.y = result->y;
                point->m_38.z = result->z;
                point++;
            }
        }
        h5 = count - 1;
        self->m_19 = h5;
    }
    point = self->m_04;
    for (int i = 0; i < self->m_18; i++) {
        Vec3 pos;
        sub_main_004D0080(&pos, &point->m_44->m_30);
        sub_main_003AFDA0(point, &pos);
        SetTrans(point->m_44->m_30, point->m_00);
        Unk_Call3BF *call = point->m_48;
        if (call != 0) {
            Unk_Call3BF * h6 = call;
            (h6->*h6->m_fn)();
            Unk_Updater3BF * h0 = updater;
            Unk_Node3BF *node = reinterpret_cast<Unk_Node3BF *>(reinterpret_cast<u8 *>(h6->m_node) + h0->m_4C);
            sub_main_003AEB00(updater, node, node->m_C6);
        }
        if (point->m_4C != 0) {
            sub_main_003BF244(point->m_4C, updater, arg1);
        }
        point++;
    }
    Unk_Updater3BF * h2 = updater;
    int n = h2->m_7C;
    Unk_Item3BF *item = h2->m_78;
    for (int i = 0; i < n; i++) {
        u8 h7 = item->m_0C;
        if (h7 == 0) {
            sub_main_003BF244(item, h2, arg1);
        }
        item++;
    }
}
