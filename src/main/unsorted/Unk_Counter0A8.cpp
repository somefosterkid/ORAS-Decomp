#include "Unk_Counter0A8.h"

u32 sub_0014EA9C(u32, u32, u32);

// counts up to 99 then wraps to 0
//! 0x004028F4 _ZN14Unk_Counter0A84StepEv
void Unk_Counter0A8::Step() {
    if (m_a8 >= 99) {
        m_a8 = 0;
        return;
    }
    m_a8++;
    if (m_a8 > 99) {
        sub_0014EA9C(0, 0, 0);
    }
}
