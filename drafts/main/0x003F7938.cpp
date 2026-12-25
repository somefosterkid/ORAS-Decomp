//! 0x003F7938 sub_main_003F7938
#include "types.h"
#include "main/Unk_main_003F7938.h"
#include "proto/sub_0014E380.h"

extern "C" s16 sub_main_0046428C(s32 *, u16);
extern "C" s16 sub_main_0046429C(s32 *, u16);
extern "C" void sub_main_00123274(Unk_Rec12_003F6DDC *);
extern "C" void sub_main_00494E14(Unk_003F7938_Sys *, Unk_Rec12_003F6DDC *, const Unk_Rec12_003F6DDC *);

static __forceinline u16 ResolveId(Unk_003FE270_Table *table, u16 id)
{
    if ((u32)(id - 0x7A) <= 0xF) {
        id = *sub_main_0011FBB8(table->m_13140, (u16)(id - 0x7A + 0x4020));
    }
    return id;
}

template <class T>
static __forceinline void Release(Unk_Rec12_003F6DDC *rec, T &handle)
{
    if (handle != 0) {
        sub_main_00123274(rec);
        handle = 0;
    }
}
extern "C" void sub_main_003F7938(Unk_003F7938_List *self, const Unk_003F7938_Src *src, u32 num) {
    u32 i;
    u32 j;
    u32 num_n;
    u32 count = 1;
    if (num > 0x20) {
        sub_00126174(0, 0, 0);
        num_n = 0x20;
    } else {
        num_n = num;
    }
    for (i = 0; i < num_n; i++) {
        for (j = 0; j < self->m_36c8; j++) {
            if (self->m_36cc[j].m_0 == src[i].m_2 && self->m_36cc[j].m_f != 0) {
                if (count < 0x14) {
                    s32 *work = &static_cast<Unk_003F7938_Game *>(sub_0014E380())->m_1c->m_0->m_1060;
                    u16 id = ResolveId(*self->m_4, src[i].m_2);
                    u32 i_in = i;
                    if (id == 0x78) {
                        Unk_Rec12_003F6DDC rec;
                        rec.m_0 = 0;
                        rec.m_1 = 0;
                        rec.m_4 = sub_main_0046429C(work, src[i_in].m_e);
                        rec.m_6 = src[i_in].m_12;
                        rec.m_8 = 0;
                        u32 count_in = count;
                        Release(&self->m_3b30[count_in], self->m_3b30[count_in].m_8);
                        sub_main_00494E14(self->m_0, &self->m_3b30[count], &rec);
                        count++;
                    } else if (id == 0x96) {
                        Unk_Rec12_003F6DDC rec;
                        rec.m_0 = 0;
                        rec.m_1 = 1;
                        const Unk_003F7938_Src * src_in = src;
                        rec.m_4 = sub_main_0046428C(work, src_in[i_in].m_e);
                        rec.m_6 = src_in[i_in].m_12;
                        rec.m_8 = 0;
                        Release(&self->m_3b30[count], self->m_3b30[count].m_8);
                        sub_main_00494E14(self->m_0, &self->m_3b30[count], &rec);
                        count++;
                    }
                } else {
                    sub_00126174(0, 0, 0);
                }
            }
        }
    }
    self->m_3b2c += count - 1;
}
