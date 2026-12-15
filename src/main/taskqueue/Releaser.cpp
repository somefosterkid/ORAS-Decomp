#include "Unk_TaskReleaser.h"

//! code.bin:0x0022D100 sub_0022D100
void Unk_TaskReleaser::sub_0022D100() {
    if (!m_14) {
        u32 idx = sub_00171F48();
        Unk_TaskCounter* c = sub_001712AC(&data_0066AB78, 2, idx);
        c->m_34 = c->m_34 - 1;
    }
    sub_0022CE94();
    vf1();
}
