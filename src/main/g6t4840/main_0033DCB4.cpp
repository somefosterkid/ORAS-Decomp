//! 0x0033DCB4 sub_main_0033DCB4
#include "types.h"
#include "Unk_main_vtable_005DCEAC.h"
#include "Unk_main_ProfileSetup.h"
#include "main/Unk_main_00345B98.h"

extern "C" void sub_main_0033DCB4(Unk_main_vtable_005DCEAC *self, Unk_main_00345B98_Screen *screen, u32 layout, const Unk_main_ProfileTab *tab) {
    Unk_main_00345B98_System *system = sub_main_00407EC8(screen);
    sub_main_00361A10(system, layout, tab->m_pane, 1);
    sub_main_00361A10(system, layout, tab->m_8[0], 1);
    sub_main_00361A10(system, layout, tab->m_8[1], 1);
    sub_main_00361A10(system, layout, tab->m_8[2], 1);
    sub_main_00361A10(system, layout, tab->m_8[3], self->m_14);
    sub_main_0033DD4C(screen, layout, tab->m_8[1], self->m_c);
}
