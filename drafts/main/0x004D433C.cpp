//! 0x004D433C sub_main_004D433C
#include <stdlib.h>
#include "types.h"
#include "Unk_main_vtable_005DEC34.h"
#include "main/Unk_main_BlockPool_004D4634.h"
#include "main/Unk_main_HeapLock_004D433C.h"

extern "C" Unk_main_PoolBlock *sub_main_004D44CC(Unk_main_vtable_005DEC34 *self, u32 size, s32 mode);
extern "C" Unk_main_PoolBlock *sub_main_004D4568(Unk_main_vtable_005DEC34 *self, u32 size, s32 align, s32 mode);
extern "C" Unk_main_PoolBlock *sub_main_004D4634(Unk_main_vtable_005DEC34 *self, u32 size, s32 align, s32 mode);

static Unk_main_PoolBlock *FindFreeBlock(Unk_main_PoolList *list, u32 size, s32 mode) {
    Unk_main_PoolBlock *found = 0;
    for (Unk_main_PoolBlock *block = list->Front(); block != 0; block = list->Next(block)) {
        if (block->m_8 >= size) {
            if (mode == 0) {
                return block;
            }
            Unk_main_PoolBlock * found_c = found;
            if (found_c == 0 || (mode == 1 && found_c->m_8 > block->m_8) || (mode == 2 && found_c->m_8 < block->m_8)) {
                found = block;
            }
        }
    }
    return found;
}

extern "C" u32 sub_main_004D433C(Unk_main_vtable_005DEC34 *self, s32 alignment) {
    Unk_main_vtable_005DEC34 *self_c = self;
    s32 value = (alignment ^ (alignment >> 31)) - (alignment >> 31);
    if (((value - 1) & value) == 0) {
        Unk_main_HeapLock_004D433C lock(&self_c->unk_4D[3], (self_c->m_6c & 1) != 0);
        s32 align = self_c->m_4c * alignment;
        Unk_main_PoolBlock *block;
        if (align >= 0) {
            if (align <= 4) {
                block = sub_main_004D44CC(self_c, 4, 2);
            } else {
                block = sub_main_004D4568(self_c, 4, align, 2);
            }
        } else {
            align = -align;
            if (align <= 4) {
                const s32 &k = 4;
                block = FindFreeBlock(reinterpret_cast<Unk_main_PoolList *>(&self_c->m_74), k, 2);
            } else {
                block = sub_main_004D4634(self_c, 4, align, 2);
            }
        }
        if (block != 0) {
            return block->m_8;
        }
    }
    return 0;
}
