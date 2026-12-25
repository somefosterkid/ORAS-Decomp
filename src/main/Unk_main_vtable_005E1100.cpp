//@flags: fpreg
#include "main/Unk_main_vtable_005E1100.h"

// 0x0047E340 Unk_main_vtable_005E1100::vf14
// vf14: best form still 4 words off (vldmia of the stack pair is not hoisted above the state test)
bool Unk_main_vtable_005E1100::vf14(Unk_main_vtable_005E0FD0_Source *a, u16 b, u32 c, Unk_main_vtable_005E1100_Pair d)
{
    bool r = false;
    Unk_main_vtable_005E1100_Pair e = d;
    if (m_state == 0) {
        m_flag = 0;
        m_source = a;
        m_value8 = b;
        m_valueC = c;
        m_pair = e;
    } else {
        sub_00126174(0, 0, 0);
    }
    m_state = 2;
    if (m_flag == 0) {
        r = true;
    } else {
        sub_00126174(0, 0, 0);
        m_state = 4;
    }
    return r;
}

//! 0x0047E4AC Unk_main_vtable_005E1100::vf9
void Unk_main_vtable_005E1100::vf9()
{
    if (!vf2())
        sub_0011F074(0, 0, 0);
    if (m_allocation)
        sub_00139DA4(m_allocation);
    m_allocation = 0;
    m_size = 0;
    m_source = 0;
    m_value8 = -1;
    m_state = 0;
    m_flag = 0;
    m_valueC = 0;
    m_pair.m_first = 0;
    m_pair.m_second = 0;
}

// 0x0047E5A0 (7 words off: base vptr store at the end missing) Unk_main_vtable_005E1100::~Unk_main_vtable_005E1100@D1
Unk_main_vtable_005E1100::~Unk_main_vtable_005E1100()
{
    vf9();
}

// 0x0047E518 Unk_main_vtable_005E1100::~Unk_main_vtable_005E1100@D0
