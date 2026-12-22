//! 0x0033DC80 _ZN24Unk_main_vtable_005DCCE88ReleaseBEv
#include "Unk_main_vtable_005DCCE8.h"
#include "proto/sub_main_00371864.h"
#include "proto/sub_main_003A3334.h"

void Unk_main_vtable_005DCCE8::ReleaseB() {
    if (m_6c != 0) {
        sub_main_003A3334();
        sub_main_00371864(m_58);
        m_6c = 0;
    }
}
