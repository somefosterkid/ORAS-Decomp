//@flags: fpreg
//! DllSparring:0x00005A5C sub_DllSparring_00005A5C
#include "types.h"
#include "DllSparring/Unk_DllSparring_Status5A5C.h"

extern "C" void *sub_DllSparring_00000180(u32 size, void *heap);
extern "C" Unk_DllSparring_File5A5C *sub_DllSparring_000001A0(void *mem, void *heap, s32 id, s32 flag);
extern "C" void sub_DllSparring_000001C8(Unk_DllSparring_File5A5C *file, s32 species, Unk_DllSparring_Data5A5C *data);
extern "C" s32 sub_DllSparring_000001E8(Unk_DllSparring_Poke5A5C *poke);
extern "C" s32 sub_DllSparring_000001F0(Unk_DllSparring_Poke5A5C *poke);
extern "C" void sub_DllSparring_00000238(u32 a, u32 b, u32 c);
extern "C" void sub_DllSparring_000002C0(void *layout, s32 group, s32 anim, f32 frame);
extern "C" void sub_DllSparring_000003E0(s32 species, s32 form);
extern "C" s32 sub_DllSparring_000003E8(s32 id);
extern "C" s32 sub_DllSparring_000003F0(Unk_DllSparring_Poke5A5C *poke, s32 id);
extern "C" u32 sub_DllSparring_000003F8(Unk_DllSparring_Poke5A5C *poke);
extern "C" u32 sub_DllSparring_00000400(Unk_DllSparring_File5A5C *file, s32 species);
extern "C" Unk_DllSparring_Data5A5C *sub_DllSparring_00000408(void *heap, u32 size);
extern "C" void sub_DllSparring_00000410(Unk_DllSparring_Data5A5C *data);
extern "C" f32 sub_DllSparring_00000418(f32 x, f32 y);

extern "C" Unk_DllSparring_Mod5A5C data_DllSparring_00018020[];
extern "C" s32 data_DllSparring_00018228[];
extern "C" Unk_DllSparring_Rows5A5C data_DllSparring_00018234;

extern "C" void sub_DllSparring_00005A5C(Unk_DllSparring_Self5A5C *self) {
    s32 e2;
    Unk_DllSparring_Status5A5C &st = self->m_38;
    Unk_DllSparring_Poke5A5C *poke = self->m_0->m_20[self->m_268];
    s32 species = sub_DllSparring_000001E8(poke);
    s32 form = sub_DllSparring_000001F0(poke);
    sub_DllSparring_000003E0(species, form);
    s32 b0 = sub_DllSparring_000003E8(0);
    f32 part;
    {
        s32 b5;
        s32 b1 = sub_DllSparring_000003E8(1);
        s32 b2 = sub_DllSparring_000003E8(2);
        s32 b4 = sub_DllSparring_000003E8(4);
        b5 = sub_DllSparring_000003E8(5);
        s32 b3 = sub_DllSparring_000003E8(3);
        s32 e0 = sub_DllSparring_000003F0(poke, 0);
        s32 e1 = sub_DllSparring_000003F0(poke, 1);
        e2 = sub_DllSparring_000003F0(poke, 2);
        s32 e3 = sub_DllSparring_000003F0(poke, 3);
        s32 e4 = sub_DllSparring_000003F0(poke, 4);
        s32 e5 = sub_DllSparring_000003F0(poke, 5);
        st.m_60 = -1;
        st.m_64 = 0.0f;
        if (self->m_0->m_3C != 0) {
            st.m_60 = data_DllSparring_00018020[self->m_0->m_3C].m_2;
            st.m_64 = data_DllSparring_00018020[self->m_0->m_3C].m_4;
        }
        s32 e2_in = e2;
        f32 level = (f32)sub_DllSparring_000003F8(poke);
        st.m_4C.Set((f32)(b0 + e0 * 2), (f32)((b1 + e1 * 2) + (b4 + e3 * 2)), (f32)((b2 + e2_in * 2) + (b5 + e4 * 2)), (f32)(b3 + e5 * 2));
        if ((u32)sub_DllSparring_000003E8(0x2D) >= 3) {
            sub_DllSparring_00000238(0, 0, 0);
        }
        (self->m_38).m_10 = data_DllSparring_00018228[sub_DllSparring_000003E8(0x2D)];
        st.m_0 = 1.0f / (1.0f + (st.m_4C.x + level) * 0.005f);
        if (st.m_60 == 7) {
            st.m_0 *= 1.0f / st.m_64;
        }
        if (st.m_0 == 0.0f) {
            st.m_0 = 1.0f;
        }
        self->m_1DC = (s32)st.m_0;
        st.m_C = (1.0f + st.m_4C.w * 0.001f) * 2.0f;
        if (st.m_60 == 8) {
            st.m_C *= st.m_64;
        }
        st.m_4 = 0;
        if (self->m_0->m_0 == 0) {
            st.m_8 = 0;
        } else {
            st.m_8 = (s32)((1.0f + (st.m_4C.z + level) * 0.0025f) * 4.0f);
        }
        void *layout = self->m_18->m_0->m_4;
        sub_DllSparring_000002C0(self->m_18->m_0->m_4, 0, 0x1B, 0.0f);
        void *mem = sub_DllSparring_00000180(sizeof(Unk_DllSparring_File5A5C), self->m_10C);
        Unk_DllSparring_File5A5C *file = mem ? sub_DllSparring_000001A0(mem, self->m_10C, 0x82, 1) : 0;
        s32 h0 = sub_DllSparring_00000400(file, species);
        Unk_DllSparring_Data5A5C *data = sub_DllSparring_00000408(self->m_10C, h0);
        sub_DllSparring_000001C8(file, species, data);
        s32 index = !(data->m_0 > form) ? 0 : form;
        if (species == 0x19 && form != 0) {
            index = 1;
        }
        st.m_14 = data->m_4[index].m_4;
        st.m_18 = data->m_4[index].m_0;
        sub_DllSparring_00000410(data);
        delete file;
        st.m_1C = data_DllSparring_00018234.m_0[st.m_18].m_C;
        st.m_30 = data_DllSparring_00018234.m_108[st.m_18].m_C;
        st.m_44 = (s32)((1.0f + st.m_4C.z * 0.005f) * 20.0f);
        f32 a = (f32)e2_in;
        f32 b = (f32)e4;
        f32 pb = (3.0f + b * 0.003968254f) * 0.33333334f;
        f32 pa = (3.0f + a * 0.003968254f) * 0.33333334f;
        f32 sum = sub_DllSparring_00000418(a, pa) + (f32)b2 + (f32)b5;
        st.m_48 = (s32)(1.0f + (sum + sub_DllSparring_00000418(b, pb)) * 0.003125f);
        st.m_5C = 0.0f;
        if (level < 0.0f) {
            part = 0.0f;
        } else {
            if (level > 50.0f) {
                part = 50.0f;
            } else {
                part = level;
            }
        }
        st.m_5C += part * 0.5f;
        if (level < 51.0f) {
            part = 0.0f;
        } else {
            part = !(level <= 100.0f) ? 50.0f : level - 50.0f;
        }
        st.m_5C += part * 0.2f;
        if (level < 101.0f) {
            part = 0.0f;
        } else {
            part = !(level <= 510.0f) ? 410.0f : level - 100.0f;
        }
        st.m_5C += part * 0.1f;
        st.m_5C = (f32)((b1 + b4) / 5 + (e1 + e3) / 4) + st.m_5C;
    }
    if (st.m_60 == 6) {
        st.m_5C *= st.m_64;
    }
}
