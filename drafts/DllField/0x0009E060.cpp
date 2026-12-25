//@flags: fpreg
//! DllField:0x0009E060 sub_DllField_0009E060
#include "types.h"
#include "HeapNew.h"
#include "DllField/Unk_DllField_9E060.h"

extern "C" void *sub_DllField_000001F8(u32 size, Unk_main_Heap *heap);
extern "C" Unk_DllField_9E060_Sub *sub_DllField_00000280(void *mem, Unk_main_Heap *heap);
extern "C" void sub_DllField_00000330(u32 a, u32 b, u32 c);
extern "C" Unk_main_Heap *sub_DllField_00000560(Unk_main_Heap *parent, u32 id, u32 size, u32 kind, int fromBack);
extern "C" u32 sub_DllField_00004BA0(Unk_DllField_9E060_Model *model);

static __forceinline void GetSizes(const Unk_DllField_9E060_Entry *table, u32 i, u32 &a, u32 &b, u32 &c)
{
    if (i < 0xD) {
        a = table[i].m_24.m_0;
        b = table[i].m_24.m_4;
        c = table[i].m_24.m_8;
    } else {
        sub_DllField_00000330(0, 0, 0);
        a = data_DllField_000F1000.m_10c[0].m_24.m_0;
        b = data_DllField_000F1000.m_10c[0].m_24.m_4;
        c = data_DllField_000F1000.m_10c[0].m_24.m_8;
    }
}

static __forceinline Unk_DllField_9E060_Sub *MakeSub(Unk_main_Heap *parent, Unk_main_Heap *const &child)
{
    void *mem = sub_DllField_000001F8(sizeof(Unk_DllField_9E060_Sub), parent);
    Unk_DllField_9E060_Sub *made = static_cast<Unk_DllField_9E060_Sub *>(mem);
    if (mem) {
        made = sub_DllField_00000280(mem, child);
    }
    return made;
}

extern "C" Unk_DllField_9E060 *sub_DllField_0009E060(Unk_DllField_9E060 *self, Unk_DllField_9E060_Owner *owner,
                                                     Unk_DllField_9E060_Args *args)
{
    self->m_0 = 0;
    self->m_4 = 0;
    int const &c0 = 0;
    self->m_c = c0;
    self->m_10 = 0;
    self->m_14 = 0;
    self->m_1c = 0;
    self->m_20 = 0;
    self->m_4c = 0;
    self->m_50 = 0;
    self->m_54 = 0;
    self->m_58 = 0;
    self->m_5c = 0;
    self->m_5d = 1;
    self->m_60 = owner;
    self->m_e8 = 0;
    self->m_160 = 0;
    self->m_178 = 0;
    self->m_17c = 0;
    self->m_180 = 0;
    self->m_184 = 1.0f;
    self->m_188 = 0.0f;
    self->m_18c = 1;
    self->m_190 = 1.4f;
    self->m_194 = 0.0f;
    self->m_198 = 4.0f;
    self->m_1a0 = 0;
    self->m_1a4 = 0;
    self->m_1c8 = 0;
    self->m_1d8 = 0;
    self->m_1f0 = 0;
    self->m_1f4 = 0;
    self->m_1f8 = 0;
    for (s32 i = 0; i < 4; i++) {
        self->m_1a8[i] = 0;
        self->m_1b8[i] = 0;
    }
    self->m_64 = owner->m_1c->m_10;
    self->m_f4 = owner->m_1c->m_28;
    self->m_ec = owner->m_1c->m_2c;
    self->m_0 = args;
    self->m_68 = args->m_40;
    self->m_f0 = self->m_f4->m_c;
    self->m_f8 = -1;
    self->m_fc = 0;
    u32 sizeA, sizeB, sizeC;
    u32 idx = sub_DllField_00004BA0(self->m_f4);
    GetSizes(data_DllField_000F1000.m_10c, idx, sizeA, sizeB, sizeC);
    self->m_4 = args->m_c;
    self->m_10 = args->m_10;
    self->m_c = args->m_1c;
    self->m_14 = args->m_20;
    self->m_1c = args->m_c;
    self->m_20 = args->m_10;
    self->m_3c = sub_DllField_00000560(self->m_4, 0x5F, sizeA, 0, 0);
    {
        u32 sizeB_in = sizeB;
        self->m_40 = sub_DllField_00000560(self->m_10, 0x60, sizeB_in, 0, 0);
    }
    if (sizeC != 0) {
        u32 sizeC_in = sizeC;
        self->m_8 = sub_DllField_00000560(self->m_4, 0x63, sizeC_in, 0, 0);
    } else {
        self->m_8 = 0;
    }
    self->m_4c = sub_DllField_00000560(self->m_4, 0x64, 0xABF0, 0, 0);
    self->m_50 = sub_DllField_00000560(self->m_10, 0x65, 0x4CE0, 0, 0);
    self->m_18 = args->m_14;
    self->m_24 = args->m_24;
    self->m_28 = args->m_34;
    self->m_2c = args->m_2c;
    self->m_30 = args->m_38;
    self->m_34 = args->m_24;
    self->m_38 = args->m_2c;
    self->m_44 = MakeSub(self->m_4, self->m_3c);
    self->m_48 = MakeSub(self->m_4, self->m_40);
    self->m_54 = MakeSub(self->m_4, self->m_4c);
    self->m_58 = MakeSub(self->m_4, self->m_50);
    self->m_6c[0].m_0 = data_DllField_000F1000.m_48[0];
    self->m_6c[0].m_8 = data_DllField_000F1000.m_48[0];
    self->m_6c[1].m_0 = data_DllField_000F1000.m_48[1];
    self->m_6c[1].m_8 = data_DllField_000F1000.m_48[1];
    self->m_6c[2].m_0 = data_DllField_000F1000.m_48[2];
    self->m_6c[2].m_8 = data_DllField_000F1000.m_48[2];
    self->m_6c[3].m_0 = data_DllField_000F1000.m_48[3];
    self->m_6c[3].m_8 = data_DllField_000F1000.m_48[3];
    self->m_6c[4].m_0 = data_DllField_000F1000.m_48[4];
    self->m_6c[4].m_8 = data_DllField_000F1000.m_48[5];
    self->m_6c[5].m_0 = data_DllField_000F1000.m_48[6];
    self->m_6c[5].m_8 = data_DllField_000F1000.m_48[6];
    self->m_6c[6].m_0 = data_DllField_000F1000.m_48[7];
    self->m_6c[6].m_8 = data_DllField_000F1000.m_48[7];
    self->m_1dc = 0;
    self->m_1dd = 0;
    self->m_1e0 = 0.0f;
    self->m_1e4 = 0.0f;
    self->m_1e8 = 0.0f;
    self->m_1ec = 0.0f;
    return self;
}
