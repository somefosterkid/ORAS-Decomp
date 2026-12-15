#include "Unk_ModeSwitch.h"

//! code.bin:0x0021BD3C _ZN14Unk_ModeSwitch7SetModeEii
void Unk_ModeSwitch::SetMode(s32 mode, s32 immediate) {
    if (m_suppress) {
        m_suppress = 0;
        return;
    }
    if (immediate)
        sub_0021BE0C();
    else
        m_requested = mode;
    if (mode != 2)
        m_lastMode = (u8)mode;
}
