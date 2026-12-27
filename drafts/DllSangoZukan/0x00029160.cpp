//@flags: fpreg
//! DllSangoZukan:0x00029160 sub_DllSangoZukan_00029160
#include "types.h"
#include "HeapNew.h"
#include "Unk_Rec100_DllSangoZukan_00000200.h"
#include "Unk_Rec64_DllSangoZukan_00000EF0.h"
#include "Unk_Rec57_DllSangoZukan_00000EE8.h"
#include "DllSangoZukan/Unk_DllSangoZukan_struct_00029160.h"

extern "C" void sub_DllSangoZukan_000277D8();
extern "C" void sub_DllSangoZukan_00000200(void *array, void (*ctor)(), u32 size, u32 count);
extern "C" void *sub_DllSangoZukan_00000210(u32 size, Unk_main_Heap *heap);
extern "C" void *sub_DllSangoZukan_000004E0(void *host);
extern "C" void *sub_DllSangoZukan_000004E8(void *host, int index);
extern "C" void *sub_DllSangoZukan_000004F0(void *a0, void *a1);
extern "C" void *sub_DllSangoZukan_00000EE8(void *mem, void *a1, void *a2, Unk_Rec57_DllSangoZukan_00000EE8 *desc);
extern "C" void *sub_DllSangoZukan_00000EF0(void *mem, void *a1, Unk_Rec64_DllSangoZukan_00000EF0 *desc, void *a3);
extern "C" u32 sub_DllSangoZukan_00000EF8(void *a0);
extern "C" void sub_DllSangoZukan_00000F00(void *obj, void *a1, void *a2, int a3, Unk_DllSangoZukan_struct_00029160_Desc *desc, int a5, int a6);
extern "C" void sub_DllSangoZukan_00000F08(Unk_DllSangoZukan_struct_00029160_Anim *anim);
extern "C" void sub_DllSangoZukan_00000F10(void *obj, void *a1, void *a2, Unk_DllSangoZukan_struct_00029160_Anim *anim, void *host, int a5);
extern "C" void sub_DllSangoZukan_00000F18(void *obj, f32 r, f32 g, f32 b, f32 a);

static inline void TwinHeld(Unk_Rec64_DllSangoZukan_00000EF0 listDesc, int kHeld)
{
    listDesc.m_0[8] = kHeld;
}

static inline void TwinHeld(Unk_Rec100_DllSangoZukan_00000200 *elems, int kHeld)
{
    elems[0].m_60 = kHeld;
}

extern "C" void sub_DllSangoZukan_00029160(Unk_DllSangoZukan_struct_00029160 *self)
{
    Unk_DllSangoZukan_struct_00029160 * h2 = self;
    Unk_DllSangoZukan_struct_00029160 * h1 = self;
    Unk_DllSangoZukan_struct_00029160_Anim anim;
    Unk_Rec57_DllSangoZukan_00000EE8 sizeDesc;
    Unk_Rec64_DllSangoZukan_00000EF0 listDesc;
    Unk_Rec100_DllSangoZukan_00000200 elems[1];
    Unk_DllSangoZukan_struct_00029160_Desc desc;
    sizeDesc.m_0[0] = 0x100;
    sizeDesc.m_0[1] = 8;
    sizeDesc.m_0[2] = 0x100;
    sizeDesc.m_0[3] = 0x100;
    sizeDesc.m_0[4] = 0x40;
    sizeDesc.m_0[5] = 0x40;
    sizeDesc.m_0[6] = 0x40;
    sizeDesc.m_0[7] = 0x40;
    sizeDesc.m_0[8] = 0x100;
    sizeDesc.m_0[9] = 0x100;
    sizeDesc.m_0[10] = 0x100;
    sizeDesc.m_0[11] = 0x80;
    sizeDesc.m_0[12] = 0x100;
    sizeDesc.m_0[13] = 0x100;
    sizeDesc.m_38 = 1;
    void *made = sub_DllSangoZukan_00000210(0x6c, self->m_4);
    self->m_34 = made ? sub_DllSangoZukan_00000EE8(made, self->m_c, self->m_10, &sizeDesc) : 0;
    sub_DllSangoZukan_00000200(elems, sub_DllSangoZukan_000277D8, sizeof(elems[0]), 1);
    TwinHeld(elems, 32);
    listDesc.m_0[0] = 0x100;
    listDesc.m_0[1] = 8;
    listDesc.m_0[2] = 8;
    listDesc.m_0[3] = 8;
    listDesc.m_0[4] = 4;
    listDesc.m_0[5] = 0xd4;
    listDesc.m_0[6] = 8;
    listDesc.m_0[7] = 8;
    TwinHeld(listDesc, 8);
    listDesc.m_0[9] = 8;
    listDesc.m_0[34] = 0;
    listDesc.m_0[11] = 0;
    listDesc.m_0[12] = 1;
    listDesc.m_38 = 0xf;
    listDesc.m_3C = 0;
    listDesc.m_34 = elems[0].m_0;
    void *list = sub_DllSangoZukan_00000210(0x54, self->m_4);
    {
        if (list) {
            h2->m_38 = sub_DllSangoZukan_00000EF0(list, h2->m_10, &listDesc, h2->m_c);
        } else {
            self->m_38 = 0;
        }
        desc.m_0 = 2;
    }
    desc.m_4 = 0x200;
    desc.m_8 = 0x100;
    desc.m_c = 0x8058;
    desc.m_10 = 0;
    desc.m_14 = 0x20000;
    desc.m_18 = 0;
    desc.m_24 = 0;
    desc.m_28 = 2;
    desc.m_1c = 0;
    desc.m_20 = 0;
    desc.m_2c = 0x2000000;
    desc.m_30 = 0;
    desc.m_34 = 0;
    desc.m_38 = 1;
    desc.m_3c = 0.0f;
    desc.m_40 = 1.0f;
    desc.m_48 = 0;
    desc.m_44 = 4;
    void *a = sub_DllSangoZukan_000004E0(self->m_1c);
    void *b = sub_DllSangoZukan_000004E8(self->m_1c, 0);
    void * h3 = a;
    {
        void *res = sub_DllSangoZukan_000004F0(h3, b);
        desc.m_14 = 0x30000;
        desc.m_20 = sub_DllSangoZukan_00000EF8(res);
    }
    desc.m_18 = 0x30000;
    desc.m_44 = 0;
    Unk_DllSangoZukan_struct_00029160_Desc *desc_at = &desc;
    sub_DllSangoZukan_00000F00(self->m_38, self->m_c, self->m_10, 4, desc_at, 0, 1);
    Unk_DllSangoZukan_struct_00029160_Anim *anim_at = &anim;
    Unk_DllSangoZukan_struct_00029160_Anim *anim_at_s = anim_at;
    sub_DllSangoZukan_00000F08(anim_at);
    anim.m_0 = 5;
    anim.m_4 = 1;
    anim.m_8 = 5;
    sub_DllSangoZukan_00000F10(self->m_38, self->m_c, self->m_10, anim_at_s, self->m_1c, 0);
    f32 h0 = 0.4f;
    { f32 k0 = 0.4f; f32 k1 = 0.4f; f32 k2 = 0.0f; sub_DllSangoZukan_00000F18(h1->m_38, h0, k0, k1, k2);
     }self->m_74++;
}
