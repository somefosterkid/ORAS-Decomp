#include "Unk_main_cls_003989B0.h"

//! code.bin:0x003989B0 _ZN21Unk_main_cls_003989B016SetRecordField20Eit
void Unk_main_cls_003989B0::SetRecordField20(s32 index, u16 value) {
    Unk_main_cls_003989B0_Record* r = &m_records[index];
    r->m_field20 = value;
}
