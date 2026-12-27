//! 0x0043EFFC sub_main_0043EFFC
#include "types.h"
#include "main/Unk_main_UnitRecordList.h"
#include "main/sub_main_003016E0.h"
extern "C" void sub_main_00151220(Unk_main_UnitRecordTemp *self);
extern "C" void *sub_main_00145334(void *dst, const void *src, u32 size);
extern "C" Unk_main_UnitRecordTemp *sub_main_0043EFFC(Unk_main_UnitRecordTemp *self) {
    Unk_main_UnitRecordBody *b = &self->m_08;
    sub_main_003016E0(b, sizeof(*b));
    b->m_3C = 0;
    b->m_40 = 0;
    b->m_50 = 1;
    b->m_51 = 1;
    Unk_main_UnitRecordHead *h = &self->m_00;
    h->m_id = 0xC70539;
    h->m_kind = 0;
    h->m_4 = 0;
    h->m_flag = 0;
    self->m_CC = 0;
    self->m_D0 = 0;
    self->m_D4 = 0;
    self->m_D8 = 0;
    sub_main_00151220(self);
    return self;
}
