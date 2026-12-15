//@flags: fpreg
#include "main/Unk_main_vtable_005DD064.h"

//! 0x00347C50 Unk_main_vtable_005DD064::~Unk_main_vtable_005DD064@D1
Unk_main_vtable_005DD064::~Unk_main_vtable_005DD064() {
    const Unk_main_005DD064_Size& shape = m_size14;
    Unk_main_005DD064_Size size = shape;
    Unk_main_005DD064_Size dims = size;
    u32 count = dims.m_width * dims.m_height;
    for (u32 i = 0; i < count; i++) {
        if (m_cells20[i].m_object14) delete m_cells20[i].m_object14;
    }
    delete[] m_cells20;
}
