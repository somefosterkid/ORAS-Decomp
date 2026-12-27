//@flags: O2
//! DllSparring:0x00012228 sub_DllSparring_00012228
#include "types.h"
#include "DllSparring/Unk_DllSparring_00012228.h"

extern "C" void sub_DllSparring_000001D0(u32 a, u32 b, u32 c);
extern "C" void sub_DllSparring_00000290(s32 sound, s32 a, s32 b, s32 c);
extern "C" void sub_DllSparring_000007B8(void *obj, f32 value);
extern "C" void sub_DllSparring_00000898(void *obj, s32 a);
extern "C" void sub_DllSparring_000008A0(void *obj, s32 a, s32 b);
extern "C" void sub_DllSparring_000096F4(Unk_DllSparring_00012228_Self *self);
extern "C" Unk_DllSparring_00012228_Actor *sub_DllSparring_0000A828(void *actors, s32 kind, s32 index);
extern "C" f32 data_DllSparring_00018194[];

template <class T>
static __forceinline void SetVec(T &v, f32 x, f32 y, f32 z)
{
    v.x = x;
    v.y = y;
    v.z = z;
}

static __forceinline void ScaleVec(Vec3 &out, const Vec3 &a, f32 s)
{
    SetVec(out, a.x * s, a.y * s, a.z * s);
}

static __forceinline void ScaleEach(Vec3 &out, const Unk_DllSparring_00012228_Vec &a, f32 s)
{
    out.x = a.x * s;
    out.y = a.y * s;
    out.z = a.z * s;
}

template <class O, class A>
static __forceinline void LerpVec(O &out, const A &a, const Vec3 &b, f32 t)
{
    out.x = a.x + t * (b.x - a.x);
    out.y = a.y + t * (b.y - a.y);
    out.z = a.z + t * (b.z - a.z);
}

static __forceinline Unk_DllSparring_00012228_Elem *ElemAt(Unk_DllSparring_00012228_Table *table, s32 index)
{
    if (table->m_4 == 0) {
        sub_DllSparring_000001D0(0, 0, 0);
    }
    return &table->m_4[index];
}

static __forceinline void Piece1(Unk_DllSparring_00012228_Self *self_in_2, f32 val1) { self_in_2 -> m_cc = val1 ; }
extern "C" s32 sub_DllSparring_00012228(Unk_DllSparring_00012228_Self *self, Unk_DllSparring_00012228_Args *args)
{
    switch (self->m_118) {
    case 0:
        Unk_DllSparring_00012228_Self * h1 = self;
        {
            sub_DllSparring_000096F4(self);
            Unk_DllSparring_00012228_Color color(0.2f, 0.6f, 1.0f, 1.0f);
            Unk_DllSparring_00012228_Self * self_in = self;
            self_in->vA0(color, 0);
            sub_DllSparring_00000898(self->m_c->v40(), 0);
            sub_DllSparring_000008A0(self->m_c->v40(), 0, -1);
            self->m_b0 = 0;
            self->m_11c = self->m_34;
            ScaleVec(h1->m_128, h1->m_34, 1.5f);
            f32 h3 = 1.0f;
            f32 h2 = 2.0f;
            self->m_e8 = 0;
            self->m_c8 = 0.0f;
            SetVec(self->m_d0, h2, 0.001f, 2.0f);
            f32 h5 = 0.0f;
            SetVec(self->m_dc, h3, h3, h3);
            Unk_DllSparring_00012228_Self * self_in_2 = self;
            Piece1(self_in_2, 0.02f);
            self->m_114 = self->m_34.z;
            self->m_fc = h5;
            self->m_ec = -1;
            self->v24(0, 1, -1, 1);
            Unk_DllSparring_00012228_Self * h0 = self;
            sub_DllSparring_000007B8(h0->m_c->v40(), 0.0f);
            sub_DllSparring_0000A828(args->m_c->m_4, 0x23, 0)->v98(1);
            self->m_138 = self->m_10;
            self->m_144 = self->m_1c;
            self->m_150 = self->m_1c;
            self->m_118++;
            sub_DllSparring_00000290(0x1000FB, 0, -1, 0);
        }
    case 1:
        {
            if (data_DllSparring_00018194[self->m_e8] < self->m_c8) {
                self->m_c8 -= 0.009f;
                if (data_DllSparring_00018194[self->m_e8] >= self->m_c8) {
                    if (++self->m_e8 < 10) {
                        sub_DllSparring_00000290(0x1000FB, 0, -1, 0);
                    }
                }
            }
            if (data_DllSparring_00018194[self->m_e8] > self->m_c8) {
                self->m_c8 += 0.045f;
                if (data_DllSparring_00018194[self->m_e8] <= self->m_c8) {
                    self->m_e8++;
                }
            }
            f32 h4 = 0.0f;
            Unk_DllSparring_00012228_Vec v(0.0f, 0.0f, 0.0f);
            Unk_DllSparring_00012228_Self * self_in_3 = self;
            LerpVec(v, self_in_3->m_d0, self_in_3->m_dc, self_in_3->m_c8);
            ScaleEach(self_in_3->m_34, v, self_in_3->m_114);
            SetVec(v, 0.0f, 0.0f, 0.0f);
            LerpVec(self_in_3->m_10, v, self_in_3->m_138, self_in_3->m_c8);
            SetVec(v, h4, h4, h4);
            LerpVec(self_in_3->m_1c, v, self_in_3->m_144, self_in_3->m_c8);
            if (self_in_3->m_e8 >= 10) {
                self_in_3->m_4 = 1;
                Unk_DllSparring_00012228_Elem *elem = ElemAt(args->m_c->m_14, args->m_8);
                sub_DllSparring_000007B8(self_in_3->m_c->v40(), elem->m_8);
            }
            break;
        }
    }
    return 0;
}
