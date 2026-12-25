//@flags: fpreg
//! DllField:0x000947F0 sub_DllField_000947F0
#include "types.h"
#include "HeapNew.h"
#include "DllField/Unk_DllField_struct_00094C64.h"
#include "DllField/Unk_DllField_struct_00094C64_80.h"
#include "DllField/Unk_DllField_struct_00094C64_80_0.h"

extern "C" void *sub_DllField_000001F8(u32 size, Unk_main_Heap *heap);
extern "C" Unk_main_Heap *sub_DllField_00000278(u32 id);
extern "C" void sub_DllField_00000330(s32 a, s32 b, s32 c);
extern "C" Unk_DllField_struct_00094C64_80 *sub_DllField_00000930(void *p);
extern "C" s32 sub_DllField_00000938(Unk_sub_00374E7C *model);
extern "C" Unk_SBPartAnim *sub_DllField_00000940(void *p);
extern "C" s32 sub_DllField_00000948(Unk_sub_00374E7C *model);
extern "C" Unk_SBPartAnim *sub_DllField_00000950(void *p);
extern "C" s32 sub_DllField_00000958(Unk_sub_00374E7C *model);
extern "C" Unk_SBPartAnim *sub_DllField_00000960(void *p);
extern "C" void sub_DllField_00000968(Unk_E2B1C_World *w, Unk_DllField_struct_00094C64_80 *m, s32 a);
extern "C" void sub_DllField_00000970(Unk_E2B1C_World *w, Unk_DllField_struct_00094C64_80 *m, s32 a);
extern "C" void sub_DllField_00000E38(Unk_003A7FE0 *arc);
extern "C" void sub_DllField_00000F68(Unk_003A7FE0 *arc, u32 data);
extern "C" void *sub_DllField_00000F80(Unk_003A7FE0 *arc, u32 id);
extern "C" void sub_DllField_00001358(void *reader, Unk_Rec28_0036DC68 *request);
extern "C" Unk_sub_00374E7C *sub_DllField_00001748(void *p);
extern "C" s32 sub_DllField_00001750(Unk_sub_00374E7C *model, void *data);
extern "C" s32 sub_DllField_00001758(Unk_sub_00374E7C *model, Unk_SBOwner0 *a, Unk_SBOwner0 *b, Unk_sub_00374E7C *parent, s32 flag);
extern "C" void sub_DllField_000017A0(Unk_DllField_struct_00094C64_80 *m, const Vec3 *pos);
extern "C" void sub_DllField_000017D0(Unk_003A7FE0 *arc);
extern "C" void sub_DllField_000017D8(Unk_sub_00374E7C *model);
extern "C" s32 sub_DllField_00001990(void *reader, u32 *data);

static inline void AddModel(Unk_DllField_00094C64_Stage *stage, Unk_DllField_struct_00094C64_80 *model, s32 a)
{
    sub_DllField_00000968(stage->m_34, model, a);
}

static inline void ShowModel(Unk_DllField_00094C64_Stage *stage, Unk_DllField_struct_00094C64_80 *model, s32 a)
{
    sub_DllField_00000970(stage->m_34, model, a);
}

static inline bool AttachPart(u32 i, Unk_DllField_struct_00094C64 *self, const s32 &flag)
{
    if (!sub_DllField_00001758(self->m_5c[i], self->m_28, self->m_28, self->m_58, flag)) {
        sub_DllField_000017D8(self->m_5c[i]);
        return false;
    }
    return true;
}

static __forceinline void Call1(Unk_E2B1C_World * const &a0, Unk_DllField_struct_00094C64_80 * const &a1, s32 a2) { sub_DllField_00000970(a0, a1, a2); }
static __forceinline void Call2(Unk_E2B1C_World * const &a0, Unk_DllField_struct_00094C64_80 * const &a1, s32 a2) { sub_DllField_00000968(a0, a1, a2); }
extern "C" s32 sub_DllField_000947F0(Unk_DllField_struct_00094C64 *self)
{
    Unk_DllField_struct_00094C64 *self_c = self;
    Unk_DllField_struct_00094C64 * self_l = self_c;
    Unk_main_Heap *heap = sub_DllField_00000278(8);
    Unk_Rec28_Source *work = reinterpret_cast<Unk_Rec28_Source *>(sub_DllField_00000278(9));
    switch (self_l->m_14) {
    case 0:
        {
            {
                Unk_DllField_00094C64_Request request;
                request.m_4 = self_l->m_1c->m_0;
                request.m_8 = self_l->m_1c->m_4;
                request.m_c = 1;
                request.m_10 = work->vf13();
                request.m_18 = work;
                request.m_1c.Set(0x80, &self_l->m_2c, &self_l->m_30);
                sub_DllField_00001358(self_l->m_20, &request);
            }
            self_l->m_14++;
            break;
        }
    case 1:
        if (sub_DllField_00001990(self_l->m_20, &self_l->m_2c)) {
            Unk_003A7FE0 arc;
            sub_DllField_00000E38(&arc);
            sub_DllField_00000F68(&arc, self_l->m_2c);
            self_l->m_34[0] = sub_DllField_00000F80(&arc, self_l->m_1c->m_8);
            for (u32 i = 0; i < 2; i++) {
                u32 n = 1 + i * 4;
                self_l->m_34[n] = sub_DllField_00000F80(&arc, self_l->m_1c->m_c[i][0]);
                self_l->m_34[n + 1] = sub_DllField_00000F80(&arc, self_l->m_1c->m_c[i][1]);
                self_l->m_34[n + 2] = sub_DllField_00000F80(&arc, self_l->m_1c->m_c[i][2]);
                self_l->m_34[n + 3] = sub_DllField_00000F80(&arc, self_l->m_1c->m_c[i][3]);
            }
            self_l->m_14++;
            sub_DllField_000017D0(&arc);
        }
        break;
    case 2:
        {
            for (u32 i = 0; i < 9; i++) {
                s32 flag = 1;
                void *p = sub_DllField_000001F8(sizeof(Unk_sub_00374E7C), heap);
                if (p) {
                    p = sub_DllField_00001748(p);
                }
                self_l->m_5c[i] = static_cast<Unk_sub_00374E7C *>(p);
                sub_DllField_00001750(self_l->m_5c[i], self_l->m_34[i]);
                if (!AttachPart(i, self_l, flag)) {
                    sub_DllField_00000330(0, 0, 0);
                }
            }
            for (u32 i = 0; i < 2; i++) {
                u32 n = 1 + i * 4;
                Unk_sub_00374E7C *model0 = self_l->m_5c[n];
                Unk_sub_00374E7C *model1 = self_l->m_5c[n + 1];
                Unk_sub_00374E7C *model2 = self_l->m_5c[n + 2];
                Unk_sub_00374E7C *model3 = self_l->m_5c[n + 3];
                if (sub_DllField_00000958(model0)) {
                    void *p = sub_DllField_000001F8(sizeof(Unk_sub_00382BD0), heap);
                    if (p) {
                        p = sub_DllField_00000960(p);
                    }
                    self_l->m_84[i] = static_cast<Unk_sub_00382BD0 *>(p);
                    self_l->m_84[i]->vf3(self_l->m_28, reinterpret_cast<Unk_SBOwner1 *>(self_l->m_28), model0, 0);
                }
                if (sub_DllField_00000938(model1)) {
                    void *p = sub_DllField_000001F8(sizeof(Unk_sub_00381F48), heap);
                    if (p) {
                        p = sub_DllField_00000940(p);
                    }
                    self_l->m_8c[i] = static_cast<Unk_sub_00381F48 *>(p);
                    self_l->m_8c[i]->vf3(self_l->m_28, reinterpret_cast<Unk_SBOwner1 *>(self_l->m_28), model1, 0);
                }
                if (sub_DllField_00000948(model2)) {
                    void *p = sub_DllField_000001F8(sizeof(Unk_sub_00381D8C), heap);
                    if (p) {
                        p = sub_DllField_00000950(p);
                    }
                    self_l->m_94[i] = static_cast<Unk_sub_00381D8C *>(p);
                    self_l->m_94[i]->vf3(self_l->m_28, reinterpret_cast<Unk_SBOwner1 *>(self_l->m_28), model2, 0);
                }
                if (sub_DllField_00000948(model3)) {
                    void *p = sub_DllField_000001F8(sizeof(Unk_sub_00381D8C), heap);
                    if (p) {
                        p = sub_DllField_00000950(p);
                    }
                    self_l->m_9c[i] = static_cast<Unk_sub_00381D8C *>(p);
                    self_l->m_9c[i]->vf3(self_l->m_28, reinterpret_cast<Unk_SBOwner1 *>(self_l->m_28), model3, 0);
                }
            }
            {
                Unk_SBCount count;
                count.m_0 = 4;
                count.m_4 = 0;
                void *p = sub_DllField_000001F8(sizeof(Unk_sub_00482458), heap);
                if (p) {
                    p = sub_DllField_00000930(p);
                }
                self_l->m_80 = static_cast<Unk_DllField_struct_00094C64_80 *>(p);
                self_l->m_80->m_0->m_104((u8 **)self_l->m_80, self_l->m_28, self_l->m_28, self_l->m_5c[0], 0, &count);
            }
            sub_DllField_000017A0(self_l->m_80, &self_l->m_4);
            self_l->m_80->m_0->m_48((u8 **)self_l->m_80, 0);
            {
                Unk_DllField_struct_00094C64_80 * *g_80 = &self_l->m_80;
                Unk_DllField_struct_00094C64_80 ** g_80_in = g_80;
                Call2(self_l->m_0->m_48->m_100->m_34, (*g_80_in), 0);
                Call1(self_l->m_0->m_48->m_100->m_34, ((Unk_DllField_struct_00094C64_80 *) (self_l->m_80)), 0);
                return 1;
            }
        }
    default:
        sub_DllField_00000330(0, 0, 0);
        break;
    }
    return 0;
}
