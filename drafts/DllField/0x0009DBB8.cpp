//@flags: fpreg
//! DllField:0x0009DBB8 sub_DllField_0009DBB8
#include "types.h"
#include "HeapNew.h"
#include "Vec3.h"
#include "DllField/Unk_DllField_9E060.h"
#include "DllField/sub_DllField_00001D50.h"

extern "C" u8 sub_DllField_00000418(u32 *part);
extern "C" void *sub_DllField_000004F0(void *owner);
extern "C" void sub_DllField_00004A88(void *self, void *arg, u16 map);
extern "C" Unk_DllField_17614_Src *sub_DllField_00004BE8(Unk_DllField_9E060_Entrance *entrance);
extern "C" s32 sub_DllField_00004BF0(Unk_DllField_9E060_Model *model);
extern "C" f32 sub_DllField_00004BF8(s32 clock);
extern "C" void sub_DllField_00004C00(void *self, const Vec3 *colour, const Vec3 *target, f32 value, f32 frames);
extern "C" void sub_DllField_00004C08(void *self, s32 kind, Unk_DllField_9E060_Fade *fade);
extern "C" void sub_DllField_00004C10(void *self, Unk_main_Heap *heap, void *device);
extern "C" void sub_DllField_00004C18(void *self);
extern "C" s32 sub_DllField_00004C20(void *self);
extern "C" bool sub_DllField_00004C28(void *self);
extern "C" s32 sub_DllField_00004C30(void *self);
extern "C" void sub_DllField_00017614(Unk_DllField_0001B3E4 *self, Unk_DllField_9E060_Entrance *entrance, Unk_DllField_17614_Src *src,
                                      s32 kind, Unk_main_Heap *heap, s32 arg5);
extern "C" void sub_DllField_0001EE30(Unk_DllField_0001EFBC *self, void *arg, s32 a, s32 b);
extern "C" void sub_DllField_0001EED0(Unk_DllField_0001EFBC *self, Unk_DllField_Ctx_0001FDE8 *ctx, s32 arg, Unk_DllField_9E060_MapIds *ids,
                                      void *a4, u32 *a5);
extern "C" void sub_DllField_00026C3C(void *self, Unk_DllField_9E060 *field);
extern "C" void sub_DllField_00098078(Unk_DllField_9E060_Part1d4 *self, Unk_main_Heap *heap, Unk_main_Heap *heap2, void *arg,
                                      Unk_DllField_9E060_Setup1d4 setup);
extern "C" s32 sub_DllField_00099470(Unk_DllField_9E060_Part1d4 *self);
extern "C" void sub_DllField_0009BD2C(Unk_DllField_9E060 *self);
extern "C" void sub_DllField_0009CED4(Unk_DllField_9E060 *self);

static __forceinline const Vec3 *Pass(const Vec3 &v)
{
    return &v;
}

static __forceinline void StartFade(Unk_DllField_9E060 *self, f32 value)
{
    Unk_DllField_9E060_Fade fade;
    fade.m_0 = 0x1E;
    {
        f32 arg1_1 = 1.0f;
        f32 arg1_0 = 1.0f;
        fade.m_4 = Vec3Init(arg1_0, arg1_1, 1.0f);
    }
    fade.m_10 = value;
    fade.m_14 = 0x30000;
    void *camera = self->m_60->m_34;
    sub_DllField_00004C00(camera, &fade.m_4, Pass(Vec3Init(0.0f, 0.0f, 0.0f)), fade.m_10, (f32)fade.m_0);
    Unk_DllField_9E060 *self_s = self;
    sub_DllField_00004C08(self_s->m_178, 1, &fade);
}

static __forceinline void Piece1(Unk_DllField_9E060 *self, Unk_DllField_9E060_Setup1d4 setup, Unk_main_Heap *heap) { void * view = self -> m_100 -> m_5c ; setup . m_24 = view ; self -> m_1d4 = new ( heap ) Unk_DllField_9E060_Part1d4 ; }
extern "C" s32 sub_DllField_0009DBB8(Unk_DllField_9E060 *self, s32 state)
{
    Unk_DllField_9E060_Owner * h3 = self->m_60;
    Unk_DllField_9E060_Info *info = h3->m_1c;
    Unk_DllField_9E060_Model *model = info->m_28;
    switch (state) {
    case 0:
        {
            Unk_DllField_9E060_Entrance *entrance = &info->m_120;
            u32 *kind = &info->m_0->m_129a0;
            Unk_DllField_17614_Src *src = sub_DllField_00004BE8(entrance);
            if (src->m_0 == 0) {
                self->m_140 = src->u.pos;
            } else {
                u32 cell = src->u.m_cell >> 16;
                u32 h4 = cell & 0xff;
                f32 h9 = self->m_110;
                f32 x = (f32)(cell >> 8);
                f32 z = (f32)(h4);
                f32 h10 = h9 * z;
                f32 h2 = x;
                f32 h1 = self->m_110 * h2;
                self->m_140.x = h1 + h9 * 0.5f;
                self->m_140.y = 0.0f;
                self->m_140.z = h10 + 0.5f * h9;
            }
            self->m_164 = new (self->m_4) Unk_DllField_0001B3E4(self);
            s32 value = sub_DllField_00004BF0(model);
            sub_DllField_00017614(self->m_164, entrance, src, sub_DllField_00000418(kind), self->m_4, value);
            u8 dir = entrance->m_6;
            sub_DllField_00001D50(self->m_164->m_c, dir);
            self->m_1f8 = self->m_164;
            Unk_DllField_9E060 * h6 = self;
            h6->m_104 = new (h6->m_4) Unk_DllField_9E060_Part104(h6);
            void *arg = self->m_60->m_1c->m_18c;
            Unk_DllField_9E060_Setup1d4 setup;
            setup.m_4 = 0;
            setup.m_8 = 0;
            setup.m_c = self->m_100->m_34;
            Unk_DllField_9E060 * self_in = self;
            setup.m_10 = sub_DllField_000004F0(self->m_60);
            setup.m_14 = self->m_164;
            setup.m_18 = self->m_60->m_1c->m_20;
            setup.m_1c = self_in->m_10c;
            Unk_DllField_9E060_Setup1d4 h7 = setup;
            h7.m_20 = self->m_104;
            h7.m_28 = self->m_60;
            Piece1(self, h7, self->m_4);
            sub_DllField_00098078(self->m_1d4, self->m_4, self->m_10, arg, h7);
            self->m_178 = self->m_60->m_28;
            StartFade(self, sub_DllField_00004BF8(self->m_60->m_1c->m_10));
            void *loader = self->m_60->m_54;
            sub_DllField_00004C10(loader, self->m_4, sub_DllField_000004F0(self->m_60));
            sub_DllField_00026C3C(self->m_160, self);
            state = 1;
            break;
        }
    case 1:
        sub_DllField_00004C18(self->m_178);
        state = 2;
        break;
    case 2:
        Unk_DllField_9E060 * h8 = self;
        {
            void *loader = h8->m_60->m_54;
            sub_DllField_00004C18(h8->m_178);
            sub_DllField_00004C20(loader);
            if (sub_DllField_00004C28(h8->m_178) && sub_DllField_00004C30(loader) && sub_DllField_00099470(h8->m_1d4)) {
                sub_DllField_00004A88(loader, info->m_20, model->m_c);
                u32 *flags = &info->m_0->m_eb0;
                sub_DllField_0001EED0(h8->m_1cc, h8->m_24, h8->m_2c, h8->m_ec, h8->m_60->m_2c, flags);
                sub_DllField_0001EE30(h8->m_1cc, h8->m_100->m_34, 0, 4);
                sub_DllField_0009BD2C(h8);
                sub_DllField_0009CED4(h8);
                state = 3;
            }
            break;
        }
    default:
        state = 3;
    }
    s32 h0 = state;
    return h0;
}
