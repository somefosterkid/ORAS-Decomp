//@flags: fpreg
//! DllField:0x000E24F0 sub_DllField_000E24F0
#include "types.h"
#include "DllField/Unk_DllField_000E24F0.h"

extern "C" void* sub_DllField_000001F8(u32 size, Unk_main_Heap* heap);
extern "C" void sub_DllField_00000420(u32 a, u32 b, u32 c);
extern "C" Unk_DllField_E24F0_View* sub_DllField_00000930(void* mem);
extern "C" int sub_DllField_00000938(Unk_DllField_E24F0_Data* data);
extern "C" Unk_DllField_E24F0_Elem* sub_DllField_00000940(void* mem);
extern "C" int sub_DllField_00000948(Unk_DllField_E24F0_Data* data);
extern "C" Unk_DllField_E24F0_Elem* sub_DllField_00000950(void* mem);
extern "C" int sub_DllField_00000958(Unk_DllField_E24F0_Data* data);
extern "C" Unk_DllField_E24F0_Elem* sub_DllField_00000960(void* mem);
extern "C" void sub_DllField_00000968(void* scene, Unk_DllField_E24F0_View* view, u32 a);
extern "C" void sub_DllField_00000970(void* scene, Unk_DllField_E24F0_View* view, u32 a);
extern "C" FieldEvActor* sub_DllField_00000BD0(Unk_DllField_E24F0_Sys* sys);
extern "C" void sub_DllField_00000BF0(void* mgr, Vec3* out);
extern "C" void sub_DllField_00000D98(Unk_DllField_E24F0_Sys* sys, Vec3* out);
extern "C" int sub_DllField_00000E80(Unk_DllField_E24F0_Sys* sys, u32 flag);
extern "C" void sub_DllField_00000FE0(Mtx33f* out, Unk_DllField_0009224C* dir, Vec3* up);
extern "C" void sub_DllField_000017A0(Unk_DllField_E24F0_View* view, Vec3* pos);
extern "C" void sub_DllField_00001848(void* mgr, Vec3* out);
extern "C" void sub_DllField_00001920(void* mgr, Vec3* out);
extern "C" void sub_DllField_00001F00(void* obj, u32 v);
extern "C" void sub_DllField_00005BA0(Mtx33f* m);
extern "C" Unk_DllField_E24F0_Data* sub_DllField_00068450(void* table, u32 id);
extern "C" void sub_DllField_00068484(Unk_DllField_E24F0_Scene* scene, Unk_Rec16_DllField_00068484* rec);
extern "C" void sub_DllField_000835C4(Mtx33f* out, Unk_DllField_0009224C* dir);
extern "C" Vec3Ret sub_DllField_0008461C(const void* src);
extern "C" Unk_DllField_SrcHolder* sub_DllField_00084634(FieldEvActor* actor, u32 kind);
extern Unk_DllField_E24F0_Global* data_DllField_00142190;

static __forceinline bool GetActorPos(Unk_DllField_E24F0_Out* out, Vec3* pos)
{
    if (out->m_0 != 0 && sub_DllField_00000BD0(out->m_0) != 0) {
        Unk_DllField_SrcHolder* holder = sub_DllField_00084634(sub_DllField_00000BD0(out->m_0), 6);
        if (holder != 0) {
            Vec3 v = sub_DllField_0008461C(&holder->m_30);
            pos->x = v.x;
            pos->y = v.y;
            pos->z = v.z;
            return true;
        }
    }
    return false;
}

static __forceinline Vec3* GetPos()
{
    if (data_DllField_00142190 == 0)
        sub_DllField_00000420(0, 0, 0);
    return data_DllField_00142190 != 0 ? data_DllField_00142190->m_18 : 0;
}

static __forceinline void SetDir(Unk_DllField_0009224C* d, const f32 &x, f32 y, f32 z)
{
    d->x = x;
    d->y = y;
    d->z = z;
}

extern "C" void sub_DllField_000E24F0(Unk_DllField_E24F0_List* list, Unk_DllField_E24F0_Out* out,
                                      Unk_DllField_E24F0_Ctx* ctx, Unk_DllField_E24F0_Sys* sys,
                                      Unk_DllField_E24F0_Env* env, Unk_DllField_E24F0_Arg* arg)
{
    Mtx33f rot;
    Unk_DllField_0009224C dir;
    Vec3 eye;
    Vec3 pos;
    Unk_Rec16_DllField_00068484 rec;
    Vec3 target;
    Mtx33f look;
    {
        Vec3 up;
        out->m_0 = sys;
        void* scene = ctx->m_14->m_34;
        out->m_4 = (Unk_DllField_E24F0_Elem**)sub_00123574(list->Count() * sizeof(Unk_DllField_E24F0_Elem*), env->m_4);
        for (u32 i = 0; i < list->Count(); i++) {
            Unk_DllField_E24F0_Data* const& data = sub_DllField_00068450(ctx->m_1c, list->Id(i));
            if (sub_DllField_00000938(data)) {
                void* mem = sub_DllField_000001F8(0x10, env->m_4);
                Unk_DllField_E24F0_Elem* elem = (Unk_DllField_E24F0_Elem*)mem;
                if (elem != 0) {
                    elem = sub_DllField_00000940(mem);
                }
                out->m_4[i] = elem;
            } else if (sub_DllField_00000948(data)) {
                void* mem = sub_DllField_000001F8(0x1c, env->m_4);
                Unk_DllField_E24F0_Elem* elem = (Unk_DllField_E24F0_Elem*)mem;
                if (elem != 0) {
                    elem = sub_DllField_00000950(mem);
                }
                out->m_4[i] = elem;
            } else if (sub_DllField_00000958(data)) {
                void* mem = sub_DllField_000001F8(0x10, env->m_4);
                Unk_DllField_E24F0_Elem* elem = (Unk_DllField_E24F0_Elem*)mem;
                if (elem != 0) {
                    elem = sub_DllField_00000960(mem);
                }
                out->m_4[i] = elem;
            }
            if (out->m_4[i] != 0) {
                out->m_4[i]->Setup(env, arg, data, 0);
            }
        }
        if (list->m_4 && out->m_0 != 0) {
            s32 kept = 0;
            sub_DllField_00001F00(out->m_0, kept);
        }
        rec.m_0 = 0;
        rec.m_4 = 1;
        rec.m_8 = 4;
        rec.m_C = 0;
        sub_DllField_00068484(ctx->m_14, &rec);
        rec.m_0 = list->Count();
        rec.m_4 = 0;
        Unk_DllField_E24F0_Data* data = sub_DllField_00068450(ctx->m_1c, list->MainId());
        void* mem = sub_DllField_000001F8(sizeof(Unk_DllField_E24F0_View), env->m_4);
        Unk_DllField_E24F0_View* view = (Unk_DllField_E24F0_View*)mem;
        if (view != 0) {
            view = sub_DllField_00000930(mem);
        }
        out->m_8 = view;
        view->Setup(env, arg, data, 0, &rec);
        sub_DllField_00000968(scene, out->m_8, 0);
        sub_DllField_00000970(scene, out->m_8, 9);
        out->m_8->SetVisible(1);
        out->m_c = 0;
        if (!GetActorPos(out, &pos)) {
            if (sys != 0) {
                sub_DllField_00000D98(sys, &pos);
                pos.y += 36.0f;
            } else {
                pos = *GetPos();
            }
        }
        sub_DllField_000017A0(out->m_8, &pos);
        if (sys != 0 && sub_DllField_00000E80(sys, 0x100000)) {
            void* mgr = ctx->m_10->m_100->m_aa4;
            sub_DllField_00000BF0(mgr, &eye);
            sub_DllField_00001848(mgr, &target);
            sub_DllField_00001920(mgr, &up);
            SetDir(&dir, target.x - eye.x, target.y - eye.y, target.z - eye.z);
            dir.f_DllField_0009224C(dir);
            sub_DllField_00000FE0(&look, &dir, &up);
            sub_DllField_00005BA0(&look);
            sub_DllField_000835C4(&rot, &dir);
            Unk_DllField_E24F0_View* v = out->m_8;
            v->m_100.m[0][0] = rot.m[0][0];
            v->m_100.m[0][1] = rot.m[0][1];
            v->m_100.m[0][2] = rot.m[0][2];
            v->m_100.m[0][3] = 0.0f;
            v->m_100.m[1][0] = rot.m[1][0];
            v->m_100.m[1][1] = rot.m[1][1];
            v->m_100.m[1][2] = rot.m[1][2];
            v->m_100.m[1][3] = 0.0f;
            v->m_100.m[2][0] = rot.m[2][0];
            v->m_100.m[2][1] = rot.m[2][1];
            v->m_100.m[2][2] = rot.m[2][2];
            v->m_100.m[2][3] = 0.0f;
            v->m_e4 &= ~4;
        }
    }
    for (u32 i = 0; i < list->Count(); i++) {
        out->m_8->SetItem(arg, out->m_4[i], 0, i, -1, 0);
        out->m_8->SetItemD4(i, 1.0f);
        out->m_8->SetItemCC(i, 0.0f);
    }
    list->Done(out);
}
