//@flags: fpregNoai
//! 0x0049F088 sub_main_0049F088
#include "types.h"
#include "Unk_main_vtable_005E1930.h"
#include "main/Unk_main_0049F088.h"
#include "main/Unk_main_0049A658_File.h"
#include "main/Unk_main_KeyCache_004A053C.h"

// kept for its caller
extern "C" s32 sub_main_004A053C(void *obj, u64 key, s32 *id)
{
  void * obj_l = obj;
  s32 * id_l = id;
    Unk_main_KeyCache_004A053C *cache = static_cast<Unk_main_KeyCache_004A053C *>(obj_l);
    bool found = false;
    Unk_main_KeyBlock_004A053C *b = cache->m_blocks;
    if (b != 0) {
        do {
            found = b->FindId(key, id_l);
            if (found) break;
            b = b->m_next;
        } while (b != 0);
    }
    return found;
}

extern void *data_0062F81C;
extern "C" const s16 data_00580B6C[2][2];

extern "C" {
void *sub_main_00495278(Unk_main_vtable_005E1930 *self, u8 slot);
s32 sub_main_0011CA10(void *a0, s32 index);
void *sub_main_0012BB4C(Unk_main_Heap *heap, s32 size, s32 align);
s32 sub_main_004A053C(void *obj, u64 key, s32 *size);
void sub_main_004A0304(void *obj, void **dest, u64 key, s32 *size, void **out);
void sub_main_0036ED10(void *a0, Unk_main_Heap *heap, s32 index, void *buffer, s32 a4, s32 a5, s32 a6);
s32 sub_main_0036ECC4(void *a0);
void sub_main_004A03C8(void *obj, void *buffer, u64 key, s32 size, s32 flag, void *buffer2);
void sub_0036B7BC(Unk_main_0049A658_File *file);
void sub_main_0036B674(Unk_main_0049A658_File *file, void *heap, void *buffer, s32 id, void **dest);
s32 sub_main_0014B904(Unk_main_0049A658_File *file);
void sub_main_0011F074(u32 a, u32 b, u32 c);
void sub_main_00139DA4(void *p);
Unk_main_0049A658_File *sub_main_0036B7D8(Unk_main_0049A658_File *file);
s32 sub_main_0012FC88(void *a0, u32 a1);
void sub_main_00495344(Unk_main_vtable_005E1930 *self, s32 slot, s32 kind, s32 a3, s32 a4, s32 a5,
                       s32 a6, s32 a7, s32 a8, s32 a9, s32 a10, s32 a11, s32 a12,
                       s32 a13, s32 a14);
}

static __forceinline void Step1(Unk_main_DressUpLoader *self, void *model, s16 index, Unk_main_vtable_005DE60C *bufferHeap, Unk_main_vtable_005DE60C *fileHeap) { self -> m_5c = sub_main_0011CA10 ( model , index ) ; self -> m_60 [ self -> m_56 ] [ self -> m_57 ] = sub_main_0012BB4C ( bufferHeap -> m_childHeap , self -> m_5c , - 4 ) ; sub_main_0036ED10 ( model , fileHeap -> m_heap13 -> vf13 ( ) , index , self -> m_60 [ self -> m_56 ] [ self -> m_57 ] , 0x11 , 0 , 0 ) ; }
extern "C" s32 sub_main_0049F088(Unk_main_DressUpLoader *self) {
    s32 done;
    Unk_main_vtable_005DE60C *fileHeap = data_0062F818->m_4;
    Unk_main_vtable_005DE60C *bufferHeap = data_0062F818->m_8;
    self->m_56 = 1;
    for (;;) {
        done = 0;
        switch (self->m_55) {
        case 0:
            if (!sub_main_00495278(data_0062F818, 1)) {
                break;
            }
            self->m_55++;
        case 1:
            {
                void *model = sub_main_00495278(data_0062F818, self->m_56);
                u8 v_57 = self->m_57;
                s16 index = data_00580B6C[self->m_56][v_57];
                {
                    u64 key = Unk_main_DressUpKey(data_0062F818->m_c, self->m_56, index);
                    if (sub_main_004A053C(data_0062F81C, key, &self->m_5c)) {
                        self->m_60[self->m_56][self->m_57] = sub_main_0012BB4C(bufferHeap->m_childHeap, self->m_5c, -4);
                        sub_main_004A0304(data_0062F81C, &self->m_60[self->m_56][self->m_57], key, &self->m_5c, &self->m_60[self->m_56][self->m_57]);
                        self->m_55 += 2;
                        continue;
                    }
                }
                Step1(self, model, index, bufferHeap, fileHeap);
                self->m_55++;
            }
        case 2:
            if (sub_main_0036ECC4(sub_main_00495278(data_0062F818, self->m_56))) {
                break;
            }
            u32 h0 = self->m_5c;
            sub_main_004A03C8(data_0062F81C, self->m_60[self->m_56][self->m_57], Unk_main_DressUpKey(data_0062F818->m_c, self->m_56, data_00580B6C[self->m_56][self->m_57]), h0, 0x80, self->m_60[self->m_56][self->m_57]);
            self->m_55++;
        case 3:
            {
                void *buffer = self->m_60[self->m_56][self->m_57];
                {
                    Unk_main_0049A658_File file;
                    sub_0036B7BC(&file);
                    sub_main_0036B674(&file, fileHeap->m_childHeap, buffer, self->m_5c, &self->m_60[self->m_56][self->m_57]);
                    if (sub_main_0014B904(&file)) {
                        sub_main_0011F074(0, 0, 0);
                    }
                    sub_main_00139DA4(buffer);
                    sub_main_0036B7D8(&file);
                }
                Unk_main_StringTable table(self->m_60[self->m_56][self->m_57]);
                if (self->m_57 == 0) {
                    sub_main_00495344(data_0062F818, self->m_56, self->m_57, sub_main_0012FC88(&table, 1), sub_main_0012FC88(&table, 0), sub_main_0012FC88(&table, 2), sub_main_0012FC88(&table, 3), sub_main_0012FC88(&table, 4), sub_main_0012FC88(&table, 5), sub_main_0012FC88(&table, 6), sub_main_0012FC88(&table, 7), 0, 0, 0, 0);
                } else {
                    sub_main_00495344(data_0062F818, self->m_56, self->m_57, sub_main_0012FC88(&table, 1), sub_main_0012FC88(&table, 0), sub_main_0012FC88(&table, 2), sub_main_0012FC88(&table, 3), sub_main_0012FC88(&table, 4), sub_main_0012FC88(&table, 5), sub_main_0012FC88(&table, 6), sub_main_0012FC88(&table, 7), 0, 0, 0, 0);
                }
                self->m_55++;
            }
        case 4:
            if (++self->m_57 < 2) {
                self->m_55 = 1;
                continue;
            }
            if (!(++self->m_56 < 2)) {
                self->m_55++;
            } else {
                self->m_57 = 0;
                self->m_55 = 1;
                continue;
            }
        case 5:
            done = 1;
        }
        return done;
    }
}
