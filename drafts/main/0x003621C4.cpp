//@flags: fpreg
//! 0x003621C4 sub_main_003621C4
#include "types.h"
#include "main/Unk_sub_main_00362878.h"
extern "C" void *sub_main_00123574(u32 size, void *heap);
extern "C" void sub_main_003621C4(Unk_sub_main_003621C4_Self *self, u32 count, Unk_sub_main_00362878_Ctx *ctx)
{
    self->m_1c = (Unk_sub_main_003621C4_Item *)sub_main_00123574(count * sizeof(Unk_sub_main_003621C4_Item), ctx->m_4);
    self->m_20 = count;
    if (self->m_20 != 0) {
        for (u32 i = 0; i < self->m_20; i++)
            self->m_1c[i].m_0 = 0;
    }
}
