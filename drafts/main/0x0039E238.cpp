//! 0x0039E238 _ZN24Unk_main_vtable_005DE168C2Ev
#include "types.h"
#include "Unk_main_vtable_005DE168.h"
static inline void SetEntry(Unk_main_vtable_005DE168 &data, const Unk_main_004CE8D0_Block *entry) {
    data.m_4 = Unk_main_vtable_005DE168::TYPE_NONE;
    data.m_8 = entry;
    if (entry != 0) {
        data.m_4 = static_cast<s8>(entry->m_4[1]);
    }
}
Unk_main_vtable_005DE168::Unk_main_vtable_005DE168() {
    SetEntry(*this, 0);
}
