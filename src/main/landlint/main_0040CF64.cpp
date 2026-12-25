//@flags: O2
//! 0x0040CF64 sub_main_0040CF64
#include "types.h"
#include "Unk_FileFinder_00417354.h"
#include "main/sub_main_0040F030.h"
#include "main/Unk_main_Batch00402A7C.h"

static __forceinline void Call1(Unk_FileFinder_00417354 *finder) { if (finder != 0) sub_main_00417424(finder); }

extern "C" Unk_main_0040CF64 *sub_main_0040CF64(Unk_main_0040CF64 *self)
{
    Unk_FileFinder_00417354 *first;
    Unk_FileFinder_00417354 *second;
    Unk_PoolAlloc **alloc;

    alloc = self->m_alloc;
    if (alloc == 0) {
        return self;
    }
    first = self->m_c;
    if (first != 0) {
        Unk_FileFinder_00417354 *finder = first;
        sub_main_00417424(finder);
        (*alloc)->Free(first);
        self->m_c = 0;
    }
    second = self->m_8;
    if (second != 0) {
        alloc = self->m_alloc;
        Call1(second);
        (*alloc)->Free(second);
        self->m_8 = 0;
    }
    sub_main_0040F030(&self->m_10);
    {
        s8 *state = &self->m_4;
        *state = 2;
        self->m_alloc = 0;
        return self;
    }
}
