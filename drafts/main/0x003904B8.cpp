//@flags: fpreg
//! 0x003904B8 sub_main_003904B8
#include "types.h"
#include "main/Unk_main_BuildPool_003904B8.h"

static __forceinline Unk_main_vtable_005DE47C *NewPool47C(Unk_main_Heap *heap, u32 count) {
    void *pool = Unk_main_vtable_005DE47C::operator new(sizeof(Unk_main_vtable_005DE47C), heap);
    if (pool) {
        pool = sub_main_0054E7F8(static_cast<Unk_main_vtable_005DE47C *>(pool), heap, count, sub_main_00391410, sub_main_003917CC, sub_main_00391F64, sub_main_00391788, sub_main_003902C0, 0);
    }
    return static_cast<Unk_main_vtable_005DE47C *>(pool);
}

static __forceinline Unk_main_vtable_005DE46C *NewPool46C(Unk_main_Heap *heap, u32 count, Unk_main_Build_003904B8_Tag *const &arg) {
    return new (heap) Unk_main_vtable_005DE46C(heap, count, sub_main_003913BC, sub_main_003917A0, sub_main_00391F38, sub_main_00391770, sub_main_00390278, arg);
}

static __forceinline Unk_main_vtable_005DE45C *NewPool45C(Unk_main_Heap *heap, u32 count, Unk_main_Build_003904B8_Tag *const &arg) {
    return new (heap) Unk_main_vtable_005DE45C(heap, count, sub_main_0039102C, sub_main_00391414, sub_main_00391F0C, sub_main_003913A4, sub_main_0038FB78, arg);
}

extern "C" void sub_main_003904B8(Unk_main_Build_003904B8_Src * src, Unk_main_00395220Env * env, Unk_main_Build_003904B8 * self, Unk_main_Build_003904B8_Desc * desc) {
    Unk_main_Heap *heap = env->m_4;
    self->m_28 = static_cast<Unk_main_Build_003904B8_Tag *>(Unk_main_Build_003904B8_Tag::operator new(sizeof(Unk_main_Build_003904B8_Tag), heap));
    self->m_28->m_0 = heap;
    self->m_28->m_4 = desc->m_38;
    self->m_2c = static_cast<Unk_main_Build_003904B8_Tag *>(Unk_main_Build_003904B8_Tag::operator new(sizeof(Unk_main_Build_003904B8_Tag), heap));
    self->m_2c->m_0 = heap;
    self->m_2c->m_4 = desc->m_38;
    s16 count = desc->m_30;
    self->m_1e = count;
    void *entries = AllocAtDefault(count * sizeof(Unk_main_Build_003904B8_Entry), heap);
    if (entries) {
        entries = __aeabi_vec_ctor_nocookie_nodtor(entries, sub_main_0038EAE4, sizeof(Unk_main_Build_003904B8_Entry), count);
    }
    self->m_24 = static_cast<Unk_main_Build_003904B8_Entry *>(entries);
    {
        s16 i = 0;
        if (i < self->m_1e) {
            for (;;) {
                Unk_main_Build_003904B8_Rec rec;
                if (desc->m_34) {
                    sub_00145334(&rec, &desc->m_34[i], sizeof(rec));
                }
                {
                    Unk_main_Build_003904B8_Item *item = static_cast<Unk_main_Build_003904B8_Item *>( Unk_main_Build_003904B8_Item::operator new(sizeof(Unk_main_Build_003904B8_Item), heap));
                    if (item) {
                        item = sub_main_00382794(item, src, &rec);
                    }
                    self->m_24[i].m_0 = item;
                    item->m_1c = self;
                    item->m_1a = i;
                }
                u32 count4 = rec.m_0[1] + rec.m_0[3];
                u32 count8 = rec.m_10[2] + rec.m_10[3];
                count8 += rec.m_24 + rec.m_20;
                u32 count10 = rec.m_28;
                u32 count14 = rec.m_2c;
                self->m_24[i].m_4 = NewPool46C(heap, count4, self->m_28);
                u32 countC = rec.m_10[0];
                self->m_24[i].m_8 = NewPool47C(heap, count8);
                u32 count18 = rec.m_60;
                self->m_24[i].m_c = NewPool47C(heap, countC);
                self->m_24[i].m_10 = NewPool47C(heap, count10);
                self->m_24[i].m_14 = NewPool46C(heap, count14, self->m_28);
                self->m_24[i].m_18 = NewPool45C(heap, count18, self->m_2c);
                self->m_24[i].m_1c = 0xff;
                i++;
                if (!(i < self->m_1e)) break;
            }
        }
    }
}
