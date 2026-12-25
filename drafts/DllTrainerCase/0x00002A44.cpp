//! DllTrainerCase:0x00002A44 sub_DllTrainerCase_00002A44
#include "types.h"
#include "DllTrainerCase/Unk_DllTrainerCase_vtable_00004698.h"
#include "DllTrainerCase/Unk_DllTrainerCase_Entry4048.h"

extern "C" void sub_DllTrainerCase_0000274C(Unk_DllTrainerCase_vtable_00004698* self);
extern "C" void sub_DllTrainerCase_00002670(Unk_DllTrainerCase_vtable_00004698* self, s32 n);
extern "C" void sub_DllTrainerCase_000004C8(Unk_DllTrainerCase_vtable_00004698* self);
extern "C" void sub_DllTrainerCase_000004D0(u32 handle);
extern "C" s32 sub_DllTrainerCase_000004D8(Unk_DllTrainerCase_Scene* scene, Unk_DllTrainerCase_Model* model);
extern "C" void sub_DllTrainerCase_000004E0(Unk_DllTrainerCase_Model* model, void* res, s32 a, s32 b, s32 c, s32 d);
extern "C" void sub_DllTrainerCase_000004E8(Unk_DllTrainerCase_Model* model, const Unk_Vec3i* pos);
extern "C" void sub_DllTrainerCase_000004F0(Unk_DllTrainerCase_Model* model, const Unk_Vec3i* rot);
extern "C" void sub_DllTrainerCase_000004F8(Unk_DllTrainerCase_Model* model, f32 frame);
extern "C" void sub_DllTrainerCase_00000500(Unk_DllTrainerCase_Model* model, s32 on);
extern "C" void sub_DllTrainerCase_00000508(Unk_DllTrainerCase_Model* model, f32 speed);
extern "C" void sub_DllTrainerCase_00000490(Unk_DllTrainerCase_Model* model, s32 n);
extern "C" void sub_DllTrainerCase_00000510(Unk_DllTrainerCase_Model* model, s32 a, s32 n);
extern "C" void* sub_DllTrainerCase_000002E0(Unk_DllTrainerCase_Rec78* rec, u32 id);
extern "C" void sub_DllTrainerCase_00000480(void* obj, const Vec3* v);
extern "C" s32 sub_DllTrainerCase_00000518(Unk_DllTrainerCase_Input* input, s32 key);
extern "C" s32 sub_DllTrainerCase_00000530(Unk_DllTrainerCase_Input* input, s32 key);
extern "C" void sub_DllTrainerCase_00000520(Unk_DllTrainerCase_Model* model, Unk_Vec3i* pos);
extern "C" void sub_DllTrainerCase_00000528(Unk_DllTrainerCase_Model* model, const Unk_Vec3i* pos);
extern "C" void sub_DllTrainerCase_00001C30(Unk_Vec3Stepper* stepper, const Unk_Vec3i* from, const Unk_Vec3i* to,
                                            s32 duration, Unk_main_Heap* heap);
extern "C" Unk_Vec3i* sub_DllTrainerCase_00001B80(Unk_Vec3Stepper* stepper);
extern "C" void sub_DllTrainerCase_00000538(Unk_DllTrainerCase_Scene* scene);
extern "C" void sub_DllTrainerCase_00000540(Unk_DllTrainerCase_Rec78* rec);
extern "C" void sub_DllTrainerCase_00000548(Unk_DllTrainerCase_Scene* scene);
extern "C" void sub_DllTrainerCase_00000550(Unk_DllTrainerCase_Rec78* rec, s32 a, s32 b, s32 c);
extern "C" s32 sub_DllTrainerCase_000004A8(void* res, u32 id, s32 a, s32 b);
extern "C" void sub_DllTrainerCase_00000558(void* res, s32 handle, s32 a, s32 b, s32 c);
extern "C" void sub_DllTrainerCase_00000560(void* res, s32 handle, s32 a, s32 b);

static inline void Unk_Vec3iAdd(Unk_Vec3i* v, f32 x, f32 y, f32 z)
{
    v->x.m_value += x;
    f32 z_in = z;
    v->y.m_value += y;
    v->z.m_value += z_in;
}

extern Unk_DllTrainerCase_Entry4048 data_DllTrainerCase_00004048[];

static __forceinline void Call1(void* const &a0, const s32 &a1) { sub_DllTrainerCase_00000558(a0, a1, 1, 1, 0); }
extern "C" void sub_DllTrainerCase_00002A44(Unk_DllTrainerCase_vtable_00004698* self)
{
  Unk_DllTrainerCase_vtable_00004698* self_l = self;
    sub_DllTrainerCase_0000274C(self_l);
    sub_DllTrainerCase_00002670(self_l, 0);
    sub_DllTrainerCase_000004C8(self_l);
    sub_DllTrainerCase_000004D0(self_l->m_a0);
    if (self_l->m_9c == 1) {
        if (sub_DllTrainerCase_000004D8(self_l->m_8c, self_l->m_98) != 0) {
            {
                Unk_DllTrainerCase_Rec78 * v_78 = self_l->m_78;
                sub_DllTrainerCase_000004E0(self_l->m_98, v_78->m_38, 0, 0, 1, -1);
            }
            sub_DllTrainerCase_000004E8(self_l->m_98, &self_l->m_13c);
            sub_DllTrainerCase_000004F0(self_l->m_98, &self_l->m_154);
            sub_DllTrainerCase_000004F8(self_l->m_98, 0.0f);
            sub_DllTrainerCase_00000500(self_l->m_98, 1);
            sub_DllTrainerCase_00000508(self_l->m_98, 0.0f);
            self_l->m_9c = 0;
            self_l->m_9d = 1;
            sub_DllTrainerCase_00000490(self_l->m_98, self_l->m_196);
            sub_DllTrainerCase_00000510(self_l->m_98, 0, self_l->m_9e);
        }
    }
    void* pane = sub_DllTrainerCase_000002E0(self_l->m_78, data_DllTrainerCase_00004048[self_l->m_a4].m_c);
    if (pane != 0) {
        self_l->m_180.y += 0.02026834f;
        sub_DllTrainerCase_00000480(pane, &self_l->m_180);
    }
    if ((u8)self_l->m_196 != 0 && self_l->m_9c == 0) {
        Unk_DllTrainerCase_Input* input = self_l->m_1c;
        f32 dir = 1.0f;
        switch (self_l->m_ad) {
        case 0:
            if (self_l->m_9d != 0) {
                if (sub_DllTrainerCase_00000518(input, 3) != 0) {
                    if (sub_DllTrainerCase_00000518(input, 2) == 0 && sub_DllTrainerCase_00000518(input, 1) != 0) {
                        f32 k = 1.0f;
                        dir = -k;
                    }
                    Unk_Vec3i pos;
                    sub_DllTrainerCase_00000520(self_l->m_98, &pos);
                    {
                        float k1 = 0.0f;
                        Unk_Vec3iAdd(&pos, k1, dir * 0.05f, 0.0f);
                    }
                    sub_DllTrainerCase_00000528(self_l->m_98, &pos);
                } else if (sub_DllTrainerCase_00000530(input, 4) != 0) {
                    self_l->m_ad = 2;
                    sub_DllTrainerCase_00001C30(&self_l->m_b0, &self_l->m_130, &self_l->m_13c, 10, self_l->m_74->m_4);
                    sub_DllTrainerCase_00001C30(&self_l->m_f0, &self_l->m_148, &self_l->m_154, 10, self_l->m_74->m_4);
                }
            }
            break;
        case 1:
            if (self_l->m_9d != 0) {
                if (sub_DllTrainerCase_00000518(input, 3) != 0) {
                    if (sub_DllTrainerCase_00000518(input, 2) == 0 && sub_DllTrainerCase_00000518(input, 1) != 0) {
                        dir = -1.0f;
                    }
                    Unk_Vec3i pos;
                    sub_DllTrainerCase_00000520(self_l->m_98, &pos);
                    {
                        float k2 = 0.0f;
                        Unk_Vec3iAdd(&pos, k2, dir * 0.05f, 0.0f);
                    }
                    sub_DllTrainerCase_00000528(self_l->m_98, &pos);
                } else if (sub_DllTrainerCase_00000530(input, 8) != 0) {
                    self_l->m_ad = 3;
                    sub_DllTrainerCase_00001C30(&self_l->m_b0, &self_l->m_13c, &self_l->m_130, 10, self_l->m_74->m_4);
                    sub_DllTrainerCase_00001C30(&self_l->m_f0, &self_l->m_154, &self_l->m_148, 10, self_l->m_74->m_4);
                }
            }
            break;
        case 2:
            {
                Unk_Vec3i pos = *sub_DllTrainerCase_00001B80(&self_l->m_b0);
                Unk_Vec3i rot = *sub_DllTrainerCase_00001B80(&self_l->m_f0);
                sub_DllTrainerCase_000004E8(self_l->m_98, &pos);
                sub_DllTrainerCase_000004F0(self_l->m_98, &rot);
                if (self_l->m_b0.m_finished != 0) {
                    self_l->m_ad = 1;
                }
                break;
            }
        case 3:
            {
                Unk_Vec3i pos = *sub_DllTrainerCase_00001B80(&self_l->m_b0);
                Unk_Vec3i rot = *sub_DllTrainerCase_00001B80(&self_l->m_f0);
                sub_DllTrainerCase_000004E8(self_l->m_98, &pos);
                sub_DllTrainerCase_000004F0(self_l->m_98, &rot);
                if (self_l->m_b0.m_finished != 0) {
                    self_l->m_ad = 0;
                }
                break;
            }
        }
    }
    if (self_l->m_88 != 0) {
        self_l->m_88->vf11();
    }
    sub_DllTrainerCase_00000538(self_l->m_8c);
    sub_DllTrainerCase_00000540(self_l->m_78);
    sub_DllTrainerCase_00000548(self_l->m_8c);
    {
        sub_DllTrainerCase_00000550(self_l->m_78, 0, 1, 1);
    }
    s32 k4 = 0;
    s32 handle = sub_DllTrainerCase_000004A8(self_l->m_78->m_38, self_l->m_7c->m_4, k4, -2);
    {
        Call1(self_l->m_78->m_38, handle);
    }
    {
        s32 k6 = 1;
        sub_DllTrainerCase_00000560(self_l->m_78->m_38, handle, 1, -1);
    }
}
