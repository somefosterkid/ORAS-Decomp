#include "Unk_main_cls_0039122C.h"

//! code.bin:0x0039122C _ZN21Unk_main_cls_0039122C14SetEntryField8Eij
void Unk_main_cls_0039122C::SetEntryField8(s32 index, u32 value) {
    if (index >= 0 && index < m_count) m_entries[index].m_field8 = value;
}
