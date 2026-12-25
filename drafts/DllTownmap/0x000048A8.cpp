//@flags: fpreg
//! DllTownmap:0x000048A8 sub_DllTownmap_000048A8
#include "types.h"
#include "DllTownmap/Unk_DllTownmap_000048A8.h"

extern "C" void _ZdlPv(void *p);
extern "C" void sub_DllTownmap_00000210(u32 a, u32 b, u32 c);
extern "C" u32 sub_DllTownmap_00000258(void *list, u32 id);
extern "C" u32 sub_DllTownmap_000003B0(void *list);
extern "C" u16 *sub_DllTownmap_000003B8(void *list, u32 index);
extern "C" void *sub_DllTownmap_00000578(u32 size, void *heap, s32 align);
extern "C" u32 sub_DllTownmap_00000638(void);
extern "C" u32 *sub_DllTownmap_00000640(u32 size, void *heap, s32 align);
extern "C" int sub_DllTownmap_00000648(void *list, u16 *item);
extern "C" u32 *sub_DllTownmap_00000650(void *list, u32 index);
extern "C" int sub_DllTownmap_00000658(void *obj, u16 index, Unk_DllTownmap_000048A8_Record *out, u32 *type);
extern "C" Unk_DllTownmap_000048A8_Item *sub_DllTownmap_00000660(u16 id);
extern "C" void sub_DllTownmap_00000668(void *dst, const void *src, u32 size);
extern "C" int sub_DllTownmap_00000670(void *obj, u16 index, Unk_DllTownmap_000048A8_Info *out);
extern "C" void sub_DllTownmap_00000678(void *p);
extern "C" u8 sub_DllTownmap_00000680(void *obj);

extern "C" void sub_DllTownmap_000048A8(Unk_DllTownmap_000048A8_Self *self) {
    Unk_DllTownmap_000048A8_Entry *tmp;
    u32 n;
    u32 i;
    u32 j;
    u32 type;
    u32 a;
    u32 b;
    Unk_DllTownmap_000048A8_Record *record = (Unk_DllTownmap_000048A8_Record *)sub_DllTownmap_00000578(sizeof(Unk_DllTownmap_000048A8_Record), self->m_b0->m_4, 1);
    Unk_DllTownmap_000048A8_Info *info = (Unk_DllTownmap_000048A8_Info *)sub_DllTownmap_00000578(sizeof(Unk_DllTownmap_000048A8_Info), self->m_b0->m_4, 1);
    u32 count = sub_DllTownmap_00000638();
    u32 words = (count >> 5) + 1;
    u32 *bits = sub_DllTownmap_00000640(words * sizeof(u32), self->m_b0->m_4, 1);
    for (n = 0; n < words; n++) {
        bits[n] = 0;
    }
    for (i = 0; i < sub_DllTownmap_000003B0(self->m_80); i++) {
        u16 *area = sub_DllTownmap_000003B8(self->m_80, i);
        if (sub_DllTownmap_00000648(self->m_80, area)) {
            u32 *value = sub_DllTownmap_00000650(self->m_80, i);
            u32 place = sub_DllTownmap_00000258(self->m_80, *area);
            for (j = 0; j < count; j++) {
                if (sub_DllTownmap_00000658(self->m_a8, j, record, &type)) {
                    if (sub_DllTownmap_00000258(self->m_80, sub_DllTownmap_00000660(record->m_2)->m_10) == place) {
                        u32 *word = &bits[j / 32];
                        if (!(*word & ((u32) (1 << ((s32)j % 32))))) {
                            *word |= ((u32) (1 << ((s32)j % 32)));
                            self->m_b8[self->m_590].m_8 = j;
                            u32 id = sub_DllTownmap_00000258(self->m_80, *area);
                            self->m_b8[self->m_590].m_0 = id;
                            self->m_b8[self->m_590].m_4 = *value;
                            self->m_b8[self->m_590].m_a = record->m_0;
                            self->m_b8[self->m_590].m_b = type;
                            sub_DllTownmap_00000668(self->m_b8[self->m_590].m_e, record->m_21a, sizeof(record->m_21a));
                            if (type != 1) {
                                if (!(sub_DllTownmap_00000670(self->m_a8, j, info))) {
                                    sub_DllTownmap_00000210(0, 0, 0);
                                    self->m_b8[self->m_590].m_c = 2;
                                } else {
                                    self->m_b8[self->m_590].m_c = info->m_321;
                                }
                            } else {
                                u8 state = sub_DllTownmap_00000680(self->m_ac);
                            }
                            self->m_590++;
                        }
                    }
                }
            }
        }
    }
    sub_DllTownmap_00000678(bits);
    _ZdlPv(info);
    _ZdlPv(record);
    Unk_DllTownmap_000048A8_Self * self_in = self;
    tmp = (Unk_DllTownmap_000048A8_Entry *)sub_DllTownmap_00000578(sizeof(Unk_DllTownmap_000048A8_Entry), self_in->m_b0->m_4, 1);
    for (a = 0; a < self_in->m_590;) {
        u32 key = self_in->m_b8[a].m_4;
        a++;
        for (b = a; b < self_in->m_590; b++) {
            if (self_in->m_b8[b].m_4 == key) {
                *tmp = self_in->m_b8[a];
                self_in->m_b8[a] = self_in->m_b8[b];
                self_in->m_b8[b] = *tmp;
                a++;
            }
        }
    }
    _ZdlPv(tmp);
}
