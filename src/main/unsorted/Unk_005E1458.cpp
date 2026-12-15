//@flags: fpreg
#include "Unk_main_vtable_005E1458.h"

extern void *data_0062F814;
u32 sub_0011F074(u32, u32, u32);

//! 0x0048AF08 Unk_main_vtable_005E1458::~Unk_main_vtable_005E1458@D1
Unk_main_vtable_005E1458::~Unk_main_vtable_005E1458()
{
    m_90 = -1;
    if (data_0062F814 == 0) {
        sub_0011F074(0, 0, 0);
    }
    data_0062F814 = 0;
}
