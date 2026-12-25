//@flags: fpreg
//! 0x003A17E0 sub_main_003A17E0
#include "types.h"
#include "Unk_main_0039DE78.h"
#include "Unk_main_small_00353EDC.h"
#include "main/Unk_main_struct_003A17E0.h"

extern s32 data_005A55FC;

extern "C" void sub_main_001379E0(Unk_main_0039DAACArc *arc, Unk_main_0039DAACFile *file, int a2);
extern "C" s32 sub_main_0036E920(Unk_main_ArcStream_001287EC *a0, s32 a1, s32 a2, s32 a3, u32 a4, u32 a5, void *a6, s32 a7, s32 a8, s32 a9);

static __forceinline void *AllocFromTail(u32 size, Unk_main_Heap *heap)
{
    return sub_0012BB30(heap, size, 0 - heap->vf7(), 1);
}

static __forceinline s32 StartRead(Unk_main_0039DAACArc *arc, Unk_main_0039DAACFile *file, void *buf, u8 flag, s32 prio)
{
    Unk_main_0039DAACInfo info;
    sub_main_0012894C(arc, file, &info);
    return sub_main_0036E920(&arc->m_8, prio, arc->m_30, info.m_8, info.size, info.size, buf, flag, 0, 0);
}

static __forceinline void Call1(Unk_main_0039DAACArc * const &a0, Unk_main_0039DAACFile * const &a1, const s32 &a2) { sub_main_001379E0(a0, a1, a2); }
extern "C" void sub_main_003A17E0(Unk_main_struct_003A17E0 *self, Unk_main_0039DAACArc *arc, Unk_main_0039DAACFile *file,
                                  s32 count, Unk_main_Heap *heap)
{
    if (self->m_0 != 1) {
        Unk_main_Heap * heap_c = heap;
        if (count == 0) {
            count = 1;
        }
        self->m_14 = arc;
        self->m_18 = file;
        Unk_main_0039DAACInfo info;
        Unk_main_0039DAACFile * file_in = file;
        sub_main_0012894C(arc, file_in, &info);
        self->m_28 = info.size;
        self->m_1c = count;
        self->m_24 = 0;
        Call1(self->m_14, self->m_18, 0);
        void *buf = AllocFromTail(self->m_28, heap_c);
        self->m_4 = 1;
        self->m_8 = buf;
    } else {
        self->m_14 = arc;
        Unk_main_0039DAACFile * file_in_2 = file;
        {
            Unk_main_0039DAACInfo info;
            Unk_main_0039DAACFile * file_in_3 = file;
            sub_main_0012894C(arc, file_in_3, &info);
            self->m_18 = file_in_3;
            self->m_28 = info.size;
        }
        if (count == 0) {
            count = self->m_28;
        }
        self->m_24 = 0;
        self->m_1c = count;
        Unk_main_struct_003A17E0 * self_in_2 = self;
        self_in_2->m_8 = AllocFromTail(self_in_2->m_28, heap);
        Unk_main_struct_003A17E0 * self_in = self_in_2;
        if (StartRead(self_in->m_14, file_in_2, self_in->m_8, self_in->m_1, self_in->m_2c) == 0) {
            while (1) {
                if (data_006173F0.m_6c != 0) {
                    data_006173F0.m_6c(&data_005A55FC);
                }
            }
        }
        self_in_2->m_4 = 1;
    }
}
