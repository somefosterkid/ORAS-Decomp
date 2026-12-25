//! 0x004F00B4 _ZThn12_N18Unk_Owner_004F00B47OnValueEi
//! 0x004BED50 _ZN18Unk_Owner_004F00B47OnValueEi
#include "main/Unk_Owner_004F00B4.h"
#include "proto/sub_main_004C0070.h"
void Unk_Owner_004F00B4::OnValue(s32 value) {
    if (((m_sink == 0) || (m_sink->vf2(value) == 0)) && (sub_main_004C0070(this, value) == 0)) {
        vf4(value);
    }
}
