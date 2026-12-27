//@flags: fpreg
//! 0x00434134 sub_main_00434134
#include "types.h"
#include <string.h>
#include "main/Unk_sub_main_00434134_Arg0.h"
extern "C" u16 sub_main_004CF3A8(const void *);

void *sub_0014E380();
void *CroSceneHeapAlloc(void *heap, u32 size);
extern "C" void sub_main_00139DA4(void *p);
extern "C" s32 sub_main_002FF220(const char *s);

static __forceinline Unk_sub_main_00434134_Block *GetBlock() {
    return &static_cast<Unk_sub_main_00434134_Game *>(sub_0014E380())->m_1C->m_0->m_1F7B0;
}

static __forceinline u16 Swap16(u32 v) {
    return (u16)(((v & 0xFF) << 8) | ((v >> 8) & 0xFF));
}

extern "C" u32 sub_main_00434134(Unk_sub_main_00434134_Arg0 *self, void *heap, u32 count) {
    u32 count_l = count;
    void * heap_l = heap;
    u16 value = sub_main_004CF3A8(GetBlock());
    if (self->m_1374 != 0) {
        sub_main_00139DA4(self->m_1374);
        self->m_1374 = 0;
    }
    u16 swapped = Swap16(count_l);
    u32 length = sub_main_002FF220(self->m_8) + 1;
    u32 recordSize;
    if (self->m_10A != 0x100 && self->m_10A != 0x600) {
        recordSize = sizeof(Unk_sub_main_00434134_RecordS);
    } else {
        recordSize = sizeof(Unk_sub_main_00434134_RecordL);
    }
    u32 h0 = length;
    u32 h1 = count_l;
    u32 size = recordSize * h1 + (h0 + 6);
    self->m_1374 = static_cast<u8 *>(CroSceneHeapAlloc(heap_l, size));
    memcpy(self->m_1374, self->m_8, length);
    u32 recordSize_in_2 = recordSize;
    u32 length_in = length;
    size = size;
    u32 offset = length_in + 2;
    memcpy(self->m_1374 + length, &value, sizeof(value));
    memcpy(self->m_1374 + (length + 2), &self->m_10A, sizeof(self->m_10A));
    {
        u8 recordSize_in = recordSize_in_2;
        memcpy(self->m_1374 + (length + 2), &swapped, sizeof(swapped));
        for (u32 i = 0; i < h1; i++) {
            if (!(self->m_10A != 0x100 && self->m_10A != 0x600)) {
                memcpy(self->m_1374 + offset, &self->m_large110[i], recordSize_in);
            } else {
                memcpy(self->m_1374 + offset, &self->m_small110[i], recordSize_in);
            }
            offset += recordSize_in;
        }
    }
    return size;
}
