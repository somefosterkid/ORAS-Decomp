//@flags: fpreg
//! DllField:0x000E24F0 sub_DllField_000E24F0
#include "types.h"
#include <math.h>
#include "Vec3.h"
#include "MathTypes.h"
#include "HeapNew.h"
#include "DllField/Unk_DllField_000E24F0.h"
#include "DllField/FieldEvActor.h"
#include "DllField/Unk_DllField_SrcHolder.h"
#include "DllField/Unk_DllField_0009224C.h"
#include "DllField/Unk_DllField_Table_00068450.h"
#include "DllField/Unk_DllField_0009224C.h"
#include "DllField/Unk_DllFieldFollow_0002C51C.h"
#include "Unk_main_vtable_005DDFFC.h"
#include "Unk_Rec16_DllField_00068484.h"
extern Unk_DllField_E24F0_Global* data_DllField_00142190;

extern "C" void* sub_DllField_000001F8(u32 size, Unk_main_Heap* heap);
extern "C" void* sub_DllField_000004B0(u32 size, Unk_main_Heap* heap);
extern "C" void sub_DllField_00000420(u32 a, u32 b, u32 c);
extern "C" Unk_DllField_E24F0_View* sub_DllField_00000930(void* mem);
extern "C" int sub_DllField_00000938(Unk_DllField_E24F0_Data* data);
extern "C" Unk_DllField_E24F0_Elem* sub_DllField_00000940(void* mem);
extern "C" int sub_DllField_00000948(Unk_DllField_E24F0_Data* data);
extern "C" Unk_DllField_E24F0_Elem* sub_DllField_00000950(void* mem);
extern "C" int sub_DllField_00000958(Unk_DllField_E24F0_Data* data);
extern "C" Unk_DllField_E24F0_Elem* sub_DllField_00000960(void* mem);
extern "C" FieldEvActor* sub_DllField_00000BD0(void* sys);
extern "C" void sub_DllField_00000BF0(Unk_DllFieldCamera_0002C51C* camera, Vec3* out);
extern "C" void sub_DllField_00000D98(void* sys, f32* out);
extern "C" bool sub_DllField_00000E80(void* model, u32 mask);
extern "C" void sub_DllField_00000FE0(Mtx33f* out, Vec3* dir, Vec3* up);
extern "C" void sub_DllField_000017A0(Unk_main_vtable_005DDFFC* model, Vec3* pos);
extern "C" void sub_DllField_00001848(Unk_DllFieldCamera_0002C51C* camera, Vec3* out);
extern "C" void sub_DllField_00001920(Unk_DllFieldCamera_0002C51C* camera, Vec3* out);
extern "C" void sub_DllField_00001F00(void* obj, u32 v);
extern "C" void sub_DllField_00005BA0(Mtx33f* m);
extern "C" Unk_DllField_E24F0_Data* sub_DllField_00068450(Unk_DllField_Table_00068450* t, u32 id);
extern "C" void sub_DllField_00068484(void* ctx, Unk_Rec16_DllField_00068484* rec);
extern "C" void sub_DllField_000835C4(Mtx33f* out, Vec3* dir);
extern "C" void sub_DllField_0008461C(Vec3* out, const Unk_0008461C_Src* src);
extern "C" Unk_DllField_SrcHolder* sub_DllField_00084634(FieldEvActor* actor, u32 kind);
extern "C" void sub_DllField_0009224C(Vec3* out, const Vec3* in);
extern "C" s32 sub_DllField_00000968(void* scene, void* model, u32 a);
extern "C" s32 sub_DllField_00000970(void* scene, void* model, u32 a);

static __forceinline bool GetActorPos(Unk_DllField_E24F0_Out* out, Vec3* pos)
{
    if (out->m_0 != 0 && sub_DllField_00000BD0(out->m_0) != 0) {
        Unk_DllField_SrcHolder* holder = sub_DllField_00084634(sub_DllField_00000BD0(out->m_0), 6);
        if (holder != 0) {
            Vec3 v;
            sub_DllField_0008461C(&v, &holder->m_30);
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

static __forceinline void Piece1(void* scene, Unk_DllField_E24F0_Out* out, s32 val1)
{
    sub_DllField_00000968(scene, out->m_8, 0);
    sub_DllField_00000970(scene, out->m_8, 9);
    out->m_8->SetVisible(1);
    out->m_c = (u16)val1;
}

static __forceinline void Call1(Unk_DllFieldCamera_0002C51C * const &a0, Vec3* const &a1) { sub_DllField_00001848(a0, a1); }
static __forceinline Unk_DllField_E24F0_Data* Call2(u32 a1, Unk_DllField_Table_00068450 * a0) { return sub_DllField_00068450(a0, a1); }
extern "C" void sub_DllField_000E24F0(Unk_DllField_E24F0_List* list, Unk_DllField_E24F0_Out* out,
                                      Unk_DllField_E24F0_Ctx* ctx, Unk_DllField_E24F0_Sys* sys,
                                      Unk_DllField_E24F0_Env* env, Unk_DllField_E24F0_Arg* arg)
{
    __align(8) Mtx33f rot;
    Unk_DllField_0009224C dir;
    Vec3 eye;
    Vec3 pos;
    Unk_Rec16_DllField_00068484 rec;
    Vec3 target;
    Mtx33f look;
    Vec3 up;
    out->m_0 = sys;
    void* scene = ctx->m_14->m_34;
    out->m_4 = (Unk_DllField_E24F0_Elem**)sub_DllField_000004B0(list->Count() * 4, env->m_4);
    for (u32 i = 0; i < list->Count(); i++) {
        Unk_DllField_E24F0_Data* data = Call2(list->Id(i), (Unk_DllField_Table_00068450 *)(ctx->m_1c));
        if (sub_DllField_00000938(data)) {
            void* mem = sub_DllField_000001F8(0x10, env->m_4);
            Unk_DllField_E24F0_Elem* elem = (Unk_DllField_E24F0_Elem*)mem;
            if (mem != 0) {
                {
                    Unk_DllField_E24F0_Elem* rc = sub_DllField_00000940(mem);
                    elem = rc;
                }
            }
            out->m_4[i] = elem;
        } else if (sub_DllField_00000948(data)) {
            void* mem = sub_DllField_000001F8(0x1c, env->m_4);
            Unk_DllField_E24F0_Elem* elem = (Unk_DllField_E24F0_Elem*)mem;
            if (mem != 0) {
                elem = sub_DllField_00000950(mem);
            }
            out->m_4[i] = elem;
        } else if (sub_DllField_00000958(data)) {
            void* mem = sub_DllField_000001F8(0x10, env->m_4);
            Unk_DllField_E24F0_Elem* elem = (Unk_DllField_E24F0_Elem*)mem;
            if (mem != 0) {
                elem = sub_DllField_00000960(mem);
            }
            out->m_4[i] = elem;
        }
        if (out->m_4[i] != 0) {
            out->m_4[i]->Setup(env, arg, data, 0);
        }
    }
    if (list->m_4 && out->m_0 != 0) {
        sub_DllField_00001F00(out->m_0, 0);
    }
    rec.m_0 = 0;
    rec.m_4 = 1;
    rec.m_8 = 4;
    rec.m_C = 0;
    sub_DllField_00068484(ctx->m_14, &rec);
    rec.m_0 = list->Count();
    rec.m_4 = 0;
    Unk_DllField_E24F0_Data* data = sub_DllField_00068450((Unk_DllField_Table_00068450 *)(ctx->m_1c), list->MainId());
    void* mem = sub_DllField_000001F8(0x17c, env->m_4);
    Unk_DllField_E24F0_View* view = (Unk_DllField_E24F0_View*)mem;
    if (mem != 0) {
        view = sub_DllField_00000930(mem);
    }
    out->m_8 = view;
    view->Setup(env, arg, data, 0, &rec);
    Piece1(scene, out, 0);
    if (!GetActorPos(out, &pos)) {
        if (sys != 0) {
            sub_DllField_00000D98(sys, &pos.x);
            pos.y += 36.0f;
        } else {
            pos = *GetPos();
        }
    }
    sub_DllField_000017A0((Unk_main_vtable_005DDFFC *)(out->m_8), &pos);
    if (sys != 0 && sub_DllField_00000E80(sys, 0x100000)) {
        void* mgr = ctx->m_10->m_100->m_aa4;
        sub_DllField_00000BF0((Unk_DllFieldCamera_0002C51C *)(mgr), &eye);
        Call1((Unk_DllFieldCamera_0002C51C *)(mgr), &target);
        sub_DllField_00001920((Unk_DllFieldCamera_0002C51C *)(mgr), &up);
        dir.x = target.x - eye.x;
        dir.y = target.y - eye.y;
        dir.z = target.z - eye.z;
        sub_DllField_0009224C(&dir, &dir);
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
    for (u32 i = 0; i < list->Count(); i++) {
        out->m_8->SetItem(arg, out->m_4[i], 0, i, -1, 0);
        out->m_8->SetItemD4(i, 1.0f);
        out->m_8->SetItemCC(i, 0.0f);
    }
    list->Done(out);
}
