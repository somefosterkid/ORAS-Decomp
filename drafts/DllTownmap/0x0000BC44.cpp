//@flags: fpreg
//! DllTownmap:0x0000BC44 sub_DllTownmap_0000BC44
#include "types.h"
#include "DllTownmap/Unk_DllTownmap_0000BC44.h"

extern "C" u32 sub_DllTownmap_000003B0(void *list);
extern "C" Unk_DllTownmap_BC44_Src *sub_DllTownmap_000003B8(void *list, u32 index);
extern "C" s32 sub_DllTownmap_00000648(void *list, Unk_DllTownmap_BC44_Src *src);
extern "C" void sub_DllTownmap_00000740(void *obj, Unk_DllTownmap_BC44_Entry *entry, u32 num, u16 a, u16 b, u16 c);
extern "C" u32 sub_DllTownmap_00000768(void *obj, u8 a, u8 b, u8 c);
extern "C" void sub_DllTownmap_00000928(void *p);
extern "C" const Unk_DllTownmap_BC44_Vec3 *sub_DllTownmap_00000988(void *obj, s32 index);
extern "C" void *sub_DllTownmap_000009A0(u32 size, void *heap);
extern "C" void sub_DllTownmap_000009A8(void *p, u32 size);
extern "C" u32 sub_DllTownmap_000009B0(void *table, u16 id);
extern "C" u32 sub_DllTownmap_000009B8(void *table, u16 id);
extern "C" u16 *sub_DllTownmap_000009C0(u32 a, u32 b, u32 *num, void *heap, u8 kind, s32 flag);
extern "C" s32 sub_DllTownmap_000009C8(u16 id);
extern "C" u32 sub_DllTownmap_000009D0(void *p);
extern "C" void sub_DllTownmap_000009D8(void *obj, u32 id, u8 *outA, u8 *outB, u8 *outC);
extern "C" s32 sub_DllTownmap_000009E0(void *obj, Unk_DllTownmap_BC44_Key *key, u8 kind, s32 flag);
extern "C" u8 sub_DllTownmap_000009E8(void *obj, s32 index);
extern "C" u32 sub_DllTownmap_000009F0(void *obj, u32 value);
extern "C" void sub_DllTownmap_000009F8(void *obj, u16 *a, u16 *b, u16 *c);
extern "C" void sub_DllTownmap_00000A00(void *obj);
static __forceinline void InitKey(Unk_DllTownmap_BC44_Key &key, const u8 &id)
{
    key.m_5 = 0;
    key.m_8 = 0;
    key.m_0 = id & 0x7ff;
}
static __forceinline u32 Call1(void * const &a0, const u16 &a1) { return sub_DllTownmap_000009B8(a0, a1); }
static __forceinline void Part1(s32 isnew_1, Unk_DllTownmap_BC44_Obj *obj1) { if ( isnew_1 ) { { u16 * g_b2 = & obj1 -> m_b2 ; ( * g_b2 ) ++ ; } } }
extern "C" void sub_DllTownmap_0000BC44(Unk_DllTownmap_BC44_Obj *self) {
    s32 arg1_5;
    Unk_DllTownmap_BC44_Src * src_in_2;
    u32 total;
    u32 j;
    Unk_DllTownmap_BC44_Src *src;
    u32 first;
    Unk_DllTownmap_BC44_Src *src_in;
    u32 second;
    Unk_DllTownmap_BC44_Entry *entry;
    s32 isNew;
    u32 n;
    u32 k;
    u32 num;
    u32 i;
    s32 index;
    const Unk_DllTownmap_BC44_Vec3 *pos;
    total = sub_DllTownmap_000003B0(self->m_a8);
    self->m_ac = static_cast<Unk_DllTownmap_BC44_Entry *>(sub_DllTownmap_000009A0(total * sizeof(Unk_DllTownmap_BC44_Entry), self->m_78->m_4));
    u16 *buf;
    sub_DllTownmap_000009A8(self->m_ac, total * sizeof(Unk_DllTownmap_BC44_Entry));
    for (j = 0; j < sub_DllTownmap_000003B0(self->m_a8); j++) {
        src = sub_DllTownmap_000003B8(self->m_a8, j);
        if (sub_DllTownmap_00000648(self->m_a8, src)) {
            {
                Unk_DllTownmap_BC44_Table * *g_80 = &self->m_80;
                void * arg1_0 = (*g_80)->m_c;
                first = sub_DllTownmap_000009B0(arg1_0, src->m_0);
                src_in = src;
                second = Call1(self->m_80->m_c, src->m_0);
                src_in_2 = src;
                self->m_ac[self->m_b2].m_148 = src_in_2->m_0;
                self->m_ac[self->m_b2].m_14c = src->m_4;
                isNew = 1;
                entry = &self->m_ac[self->m_b2];
                for (n = 0; n < self->m_b2; n++) {
                    if (self->m_ac[n].m_14c == entry->m_14c) {
                        entry = &self->m_ac[n];
                        sub_DllTownmap_00000740(self->m_a4, entry, entry->m_140, entry->m_154, entry->m_156, entry->m_158);
                        isNew = 0;
                        break;
                    }
                }
                for (k = 0; k < 5; k++) {
                    num = 0;
                    {
                        arg1_5 = 0;
                        buf = sub_DllTownmap_000009C0(first, second, &num, self->m_78->m_4, k, arg1_5);
                    }
                    if (buf) {
                        if (k == 0 && sub_DllTownmap_000009C8(src->m_0) && sub_DllTownmap_000009D0(self->m_84) < 7) {
                            sub_DllTownmap_00000928(buf);
                            entry->m_150 = 1;
                            continue;
                        }
                        for (i = 0; i < num; i++) {
                            Unk_DllTownmap_BC44_Key key;
                            InitKey(key, buf[i]);
                            sub_DllTownmap_000009D8(self->m_a4, key.m_0, &key.m_2, &key.m_3, &key.m_4);
                            index = sub_DllTownmap_000009E0(self->m_a4, &key, k, 0);
                            if (index != -1) {
                                pos = sub_DllTownmap_00000988(self->m_a4, index);
                                entry->m_0[entry->m_140].m_0 = *pos;
                                entry->m_0[entry->m_140].m_c = sub_DllTownmap_000009E8(self->m_a4, index);
                                Unk_DllTownmap_BC44_Item *list1 = entry->m_0;
                                list1[entry->m_140].m_d = k;
                                if (entry->m_0[entry->m_140].m_c != 6) {
                                    entry->m_140++;
                                } else {
                                    if ((u8)k == 1) {
                                        entry->m_152 = 1;
                                    }
                                    if ((u8)k == 2) {
                                        entry->m_151 = 1;
                                    }
                                }
                            }
                        }
                        sub_DllTownmap_00000928(buf);
                    }
                }
                Part1(isNew, self);
                entry->m_144 = sub_DllTownmap_000009F0(self->m_a4, sub_DllTownmap_00000768(self->m_a4, entry->m_150, entry->m_152, entry->m_151));
                sub_DllTownmap_000009F8(self->m_a4, &entry->m_154, &entry->m_156, &entry->m_158);
                sub_DllTownmap_00000A00(self->m_a4);
            }
        }
    }
}
