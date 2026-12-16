//@flags: fpreg
#include "Unk_main_vtable_005DD7A4.h"
#include "Unk_main_vtable_005DD758.h"

// 0x0036F9F0 vf0: regs-only diff (flag pool register r1/r2), permute found nothing
void Unk_main_vtable_005DD758::vf0() {
    if (g_unk_halt_flag == 0) {
        for (;;) {
            if (g_unk_halt_hooks.m_6c) {
                g_unk_halt_hooks.m_6c(g_unk_halt_arg);
            }
        }
    }
    g_unk_halt_flag = 0;
}

//! 0x0036F9A8 Unk_main_vtable_005DD758::vf1
void Unk_main_vtable_005DD758::vf1() {
    if (g_unk_halt_flag == 0) {
        for (;;) {
            if (g_unk_halt_hooks.m_6c) {
                g_unk_halt_hooks.m_6c(g_unk_halt_arg);
            }
        }
    }
    g_unk_halt_flag = 0;
    delete this;
}

void Unk_main_vtable_005DD7A4::ReleaseAllocation() {
    if (m_14) {
        sub_00139DA4(m_8);
        m_8 = 0;
        m_10 = 0;
        m_14 = 0;
    }
}

//! 0x0036FBD0 Unk_main_vtable_005DD7A4::~Unk_main_vtable_005DD7A4@D1
//! 0x0036FB8C Unk_main_vtable_005DD7A4::~Unk_main_vtable_005DD7A4@D0
Unk_main_vtable_005DD7A4::~Unk_main_vtable_005DD7A4() {
    ReleaseAllocation();
}
