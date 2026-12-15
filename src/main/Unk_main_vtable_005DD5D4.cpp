//@flags: fpreg
#include "Unk_main_vtable_005DD5D4.h"

extern "C" u8 data_006173F0[];
extern "C" u8 data_005A55FC[];

//! 0x0036DEEC Unk_main_vtable_005DD5D4::vf3
void Unk_main_vtable_005DD5D4::vf3(Unk_main_vtable_005DD5D4_Arg* arg) {
    Unk_main_vtable_005DD5D4_Count* count = arg->m_10;
    if (count->m_c == 0) {
        Unk_main_vtable_005DD5D4_Global* g = reinterpret_cast<Unk_main_vtable_005DD5D4_Global*>(data_006173F0);
        for (;;) {
            while (g->m_6c == 0) {
            }
            g->m_6c(data_005A55FC);
        }
    }
    count->m_c = count->m_c - 1;
    if (arg->m_0 != 0) {
        arg->m_0->vf1();
    }
}

//! 0x0036DF48 Unk_main_vtable_005DD5D4::vf2
void Unk_main_vtable_005DD5D4::vf2(Unk_main_vtable_005DD5D4_Arg* arg) {
    Unk_main_vtable_005DD5D4_Count* count = arg->m_10;
    if (count->m_c == 0) {
        Unk_main_vtable_005DD5D4_Global* g = reinterpret_cast<Unk_main_vtable_005DD5D4_Global*>(data_006173F0);
        for (;;) {
            while (g->m_6c == 0) {
            }
            g->m_6c(data_005A55FC);
        }
    }
    count->m_c = count->m_c - 1;
    if (arg->m_0 != 0) {
        arg->m_0->vf1();
    }
}
