//! 0x00480054 sub_main_00480054
#include "types.h"
#include "main/Unk_sub_main_0047FB18.h"

extern "C" Unk_sub_main_0047FB18_Arg0 *sub_main_00480054(Unk_sub_main_0047FB18_Arg0 *self) {
    Unk_AtlasList_0047FCE4 *p = &self->m_c;
    p->m_count = 0;
    p->m_end.m_next = &p->m_end;
    self->m_28 = 0;
    p->m_end.m_prev = &p->m_end;
    return self;
}
