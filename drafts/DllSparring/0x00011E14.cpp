//@flags: fpregO2
//! DllSparring:0x00011E14 sub_DllSparring_00011E14
#include "types.h"
#include "Vec3.h"
#include "DllSparring/Unk_DllSparring_actor_00011E14.h"

extern "C" void sub_DllSparring_000001D0(u32 a, u32 b, u32 c);
extern "C" void sub_DllSparring_00000290(s32 sound, s32 a, s32 b, s32 c);
extern "C" void sub_DllSparring_000007B8(f32 frame, void *anim);
extern "C" void sub_DllSparring_00000898(void *anim, s32 a);
extern "C" void sub_DllSparring_000008A0(void *anim, s32 a, s32 b);
extern "C" void sub_DllSparring_000096F4(Unk_DllSparring_actor_00011E14 *self);
extern "C" Unk_DllSparring_actor_00011E14 *sub_DllSparring_0000A828(void *actors, s32 kind, s32 index);

extern f32 data_DllSparring_00018194[];

static __forceinline Vec3 Lerp(const Vec3 &from, const Vec3 &to, f32 t)
{
    Vec3 result = to;
    result.x = from.x + (result.x - from.x) * t;
    result.y = from.y + (to.y - from.y) * t;
    result.z = from.z + (result.z - from.z) * t;
    return result;
}

static __forceinline Unk_DllSparring_entry_00011E14 *GetEntry(Unk_DllSparring_table_00011E14 *table, s32 index)
{
    if (table->m_4 == 0) {
        sub_DllSparring_000001D0(0, 0, 0);
    }
    return &table->m_4[index];
}

static __forceinline void Part1(Vec3 &val_1, f32 x_1, f32 y_1, f32 z_1, Unk_DllSparring_actor_00011E14 *obj1) { val_1 . Set ( x_1 * 1.5f , y_1 * 1.5f , z_1 * 1.5f ) ; obj1 -> m_4 = 1 ; }
extern "C" s32 sub_DllSparring_00011E14(Unk_DllSparring_actor_00011E14 *self, Unk_DllSparring_arg_00011E14 *arg)
{
    Unk_DllSparring_actor_00011E14 * h9 = self;
    
    Unk_DllSparring_actor_00011E14 * h1 = self;
    f32 h3 = 0.0f;
    switch (self->m_118) {
    case 0:
        {
            sub_DllSparring_000096F4(self);
            self->v98(1);
            self->v24(0, 1, -1, 1);
            {
                Unk_DllSparring_color_00011E14 color;
                Unk_DllSparring_actor_00011E14 * self_in_2 = self;
                color.r = 0.0f;
                color.g = 0.0f;
                color.b = 0.0f;
                color.a = 1.0f;
                s32 h6 = 0;
                self_in_2->vA0(color, h6);
            }
            sub_DllSparring_00000898(self->m_C->v40(), 0);
            { Unk_DllSparring_owner_00011E14 * *g_c = &self->m_C; sub_DllSparring_000008A0((*g_c)->v40(), 0, -1);
            self->m_34.z = 0.0f;
            self->m_28.x = -1.57079637f;
            self->m_C8 = 0.0f;
            self->m_D0.x = 0.0f;
            self->m_D0.y = -90.0f;
            self->m_D0.z = 0.0f;
            h9->m_DC.x = h9->m_34.x;
            self->m_DC.y = 0.0f;
            self->m_DC.z = 0.0f;
            h1->m_E8 = 0;
            sub_DllSparring_000007B8(0.0f, self->m_C->v40());
            sub_DllSparring_00000290(0x1000FB, 0, -1, 0);
            sub_DllSparring_0000A828(arg->m_C->m_4, 0x23, 0)->v98(1);
            Unk_DllSparring_actor_00011E14 * h7 = self;
            h7->m_150 = h7->m_1C;
            h7->m_118++; }
}
    case 1:
        f32 h0 = 0.0f;
        Unk_DllSparring_arg_00011E14 * h8 = arg;
        {
            s32 h13 = 0x1000FB;
            if (data_DllSparring_00018194[self->m_E8] < self->m_C8) {
                self->m_C8 -= 0.009f;
                if (data_DllSparring_00018194[self->m_E8] >= self->m_C8) {
                    if (++self->m_E8 < 10) {
                        sub_DllSparring_00000290(h13, 0, -1, 0);
                    }
                }
            }
            if (data_DllSparring_00018194[self->m_E8] > self->m_C8) {
                self->m_C8 += 0.045f;
                f32 h4 = self->m_C8;
                if (data_DllSparring_00018194[self->m_E8] <= h4) {
                    self->m_E8++;
                }
            }
            Vec3 rotation;
            {
                Vec3 value;
                value.Set(0.0f, 0.0f, 0.0f);
                Unk_DllSparring_actor_00011E14 * self_in = self;
                Unk_DllSparring_actor_00011E14 * h10 = self_in;
                f32 h5 = h10->m_C8;
                value.x = self_in->m_D0.x + (self_in->m_DC.x - self_in->m_D0.x) * h5;
                value.y = self_in->m_D0.y + (self_in->m_DC.y - self_in->m_D0.y) * h5;
                value.z = self_in->m_D0.z + (self_in->m_DC.z - self_in->m_D0.z) * h5;
                self_in->m_34.z = value.x;
                f32 h11 = value.y;
                rotation.Set(h11 * (0.0174532924f), self_in->m_28.y, self_in->m_28.z);
                self_in->v4C(rotation);
            }
            {
                Vec3 from;
                from.Set(h3, 0.0f, h0);
                Unk_DllSparring_actor_00011E14 * self_in_4 = self;
                Vec3 rgb = Lerp(from, Vec3Init(0.2f, 0.6f, 1.0f), self_in_4->m_C8);
                Unk_DllSparring_color_00011E14 color;
                color.a = 1.0f;
                color.r = rgb.x;
                color.g = rgb.y;
                Unk_DllSparring_actor_00011E14 * self_in_3 = self;
                color.b = rgb.z;
                self_in_3->vA0(color, 0);
            }
            if (self->m_E8 >= 10) {
                Unk_DllSparring_actor_00011E14 * h12 = self;
                h12->m_11C = h12->m_34;
                Vec3 copy = h12->m_34;
                Part1(h12->m_128, copy.x, copy.y, copy.z, h12);
                Unk_DllSparring_entry_00011E14 *entry = GetEntry(h8->m_C->m_14, h8->m_8);
                sub_DllSparring_000007B8(entry->m_8, h12->m_C->v40());
            }
            break;
        }
    }
    return 0;
}
