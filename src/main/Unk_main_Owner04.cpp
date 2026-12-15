#include "Unk_main_Owner04.h"

u32 sub_001F5DF8(Unk_main_Ownable *p);  // deletes through the virtual destructor, null-safe

//! code.bin:0x001F7CD8 _ZN16Unk_main_Owner04D1Ev
Unk_main_Owner04::~Unk_main_Owner04() {
    Unk_main_Ownable *&r = m_4;
    sub_001F5DF8(r);
    r = 0;
}

//! code.bin:0x001F7CB0 _ZN16Unk_main_Owner044FreeEv
void Unk_main_Owner04::Free() { delete this; }
