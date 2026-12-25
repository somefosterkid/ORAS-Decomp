//@flags: O2
//! 0x0043D09C _ZN24Unk_main_vtable_005E0348D1Ev
#include "types.h"
#include "Unk_main_vtable_005E0348.h"
#include "Unk_main_0039DE78.h"
#include "main/sub_main_004427AC.h"
#include "main/sub_main_004427F0.h"
Unk_main_vtable_005E0348::~Unk_main_vtable_005E0348() {
    void *temp_r0;
    void *temp_r0_2;
    void **pp;
    if (m_b4c != 0) {
        temp_r0 = m_b58;
        pp = &m_b58;
        if (temp_r0 != 0) {
            sub_main_004427AC(temp_r0, this);
            sub_main_004427F0(*pp);
            temp_r0_2 = m_b58;
            if (temp_r0_2 != 0) {
                sub_main_00139DA4(temp_r0_2);
                *pp = 0;
            }
        }
        m_b4c = 0U;
    }
}
