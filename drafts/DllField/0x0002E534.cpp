//@flags: fpreg
//! DllField:0x0002E534 sub_DllField_0002E534
#include "types.h"
#include "Vec3.h"
#include "DllField/Unk_DllField_0002E534.h"
struct Unk_DllField_Sys48Item;
extern "C" void sub_DllField_00000968(void *a, Unk_DllField_0002E534_Model *model, s32 c);
extern "C" void sub_DllField_00000970(void *a, Unk_DllField_0002E534_Model *model, s32 c);
extern "C" void sub_DllField_00000BE0(void *a);
extern "C" void sub_DllField_00000D98(void *a, Vec3 *out);
extern "C" void sub_DllField_00000FE0(Unk_DllField_0002E534_Mtx33 *out, const Vec3 *a, const Vec3 *up);
extern "C" void sub_DllField_000017A0(Unk_DllField_0002E534_Model *model, Vec3 *pos);
extern "C" void sub_DllField_00001B18(void *a, s32 b, s32 c);
extern "C" s32 sub_DllField_00001B20(void *a);
extern "C" void sub_DllField_00001B28(void *a, s32 b, void *c, s32 d, void *e);
extern "C" void sub_DllField_00001B30(void *a, void *b, void *c, s32 d, void *e);
extern "C" void sub_DllField_00001B38(void *a, void *b, void *c, s32 d, Unk_DllField_0002E534_Model **e, s32 f, const Unk_DllField_0002E534_Key *keys);
extern "C" void sub_DllField_00001B40(void *a, Vec3 *out);
extern "C" void sub_DllField_00001B48(Unk_DllField_Sys48Item *item, void *b);
extern "C" Unk_DllField_Sys48Item *sub_DllField_0008C078(FieldMgr48 *world);

static __forceinline void SetMtx(Unk_DllField_0002E534_Mtx34 &d, const Unk_DllField_0002E534_Mtx33 &s)
{
    d.m[0][0] = s.m[0][0];
    d.m[0][1] = s.m[0][1];
    d.m[0][2] = s.m[0][2];
    d.m[0][3] = 0.0f;
    d.m[1][0] = s.m[1][0];
    d.m[1][1] = s.m[1][1];
    d.m[1][2] = s.m[1][2];
    d.m[1][3] = 0.0f;
    d.m[2][0] = s.m[2][0];
    d.m[2][1] = s.m[2][1];
    d.m[2][2] = s.m[2][2];
    d.m[2][3] = 0.0f;
}

static __forceinline void SetAnim(Unk_DllField_0002E534_Self *self, void *anim, s32 index, const Unk_DllField_0002E534_Key &key)
{
    self->m_3c->vf108(self->m_38, anim, 0, index, key);
}

extern "C" s32 sub_DllField_0002E534(Unk_DllField_0002E534_Self *self, Unk_DllField_0002E534_Arg1 *arg1) {
    void *face;
    FieldMgr48 *world;
    void *sys;
    Unk_DllField_0002E534_Model *model;
    world = arg1->m_48;
    switch (self->m_1c) {
    case 0:
        sub_DllField_00001B18(self->m_18, self->m_20, 0);
        self->m_1c++;
        break;
    case 1:
        if (sub_DllField_00001B20(self->m_18)) {
            self->m_1c++;
        }
        break;
    case 2:
        {
            sub_DllField_00001B28(self->m_18, 0, self->m_38, -1, self->m_34);
            sys = world->Get100()->m_34;
            void *move = self->m_40;
            sub_DllField_00001B30(self->m_18, self->m_38, self->m_34, 4, move);
            void *look = self->m_50;
            sub_DllField_00001B30(self->m_18, self->m_38, self->m_34, 3, look);
            face = self->m_6c;
            sub_DllField_00001B30(self->m_18, self->m_38, self->m_34, 2, face);
            Unk_DllField_0002E534_Key keys[2];
            keys[1].Set(4, 0);
            keys[0] = Unk_DllField_0002E534_Key(3, 0);
            const s32 &second = 1;
            sub_DllField_00001B38(self->m_18, self->m_38, self->m_34, 0, &self->m_3c, 0, keys);
            sub_DllField_00000968(sys, self->m_3c, 0);
            sub_DllField_00000970(sys, self->m_3c, 0);
            self->m_3c->vf48(1);
            Unk_DllField_0002E534_Key all(-1, 0);
            SetAnim(self, move, 0, all);
            self->m_3c->vfD4(0, 1.0f);
            SetAnim(self, look, second, all);
            self->m_3c->vfD4(1, 1.0f);
            SetAnim(self, face, 2, all);
            self->m_3c->vfD4(2, 1.0f);
            Vec3 pos;
            sub_DllField_00000D98(self->m_7c, &pos);
            sub_DllField_000017A0(self->m_3c, &pos);
            Vec3 dir;
            sub_DllField_00001B40(self->m_7c, &dir);
            sub_DllField_00000BE0(self->m_7c);
            Vec3 up;
            
            up.Set((f32)0.0f, 1.0f, 0.0f);
            Unk_DllField_0002E534_Mtx33 mtx;
            sub_DllField_00000FE0(&mtx, &dir, &up);
            model = self->m_3c;
            SetMtx(model->m_100, mtx);
            model->m_e4 &= ~4;
            sub_DllField_00001B48(sub_DllField_0008C078(world), self->m_7c);
            self->m_1c++;
        }
    case 3:
        return 1;
    }
    return 0;
}
