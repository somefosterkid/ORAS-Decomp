//@flags: fpreg
#include "main/Unk_main_vtable_005E0E38.h"

//! 0x0046AAFC Unk_main_vtable_005E0E38::Collect
void Unk_main_vtable_005E0E38::Collect()
{
    m_count = 0;
    for (s32 group = 0; group < 723; group++) {
        for (u32 i = 0; i < m_source->Count(); i++) {
            if (m_source->Get(i) != group)
                continue;
            bool ok = true;
            for (s32 f = 0; f < 16; f++) {
                if (m_filters[f]) {
                    ok = ((this->*m_filters[f])(i) & ok) != 0;
                }
            }
            if (ok)
                m_list[m_count++] = i;
        }
    }
}
