//! 0x001F0654 _ZN17Unk_main_001F0654C1Ev
#include "types.h"
#include "main/Unk_main_001F0654.h"
#include "main/sub_main_003016E0.h"

Unk_main_001F0654::Unk_main_001F0654() : m_4(0x800000) {
    sub_main_003016E0(m_38, sizeof(m_38));
    sub_main_003016E0(m_B0, sizeof(m_B0));
    m_34 = 0;
    m_128 = 0;
}
