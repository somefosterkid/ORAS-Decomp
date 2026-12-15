//@flags: fpreg
#include "Unk_main_vtable_005E02A4.h"

u32 sub_00150AAC(Unk_main_vtable_005E02A4 *self);
u32 sub_0011F074(u32, u32, u32);
extern "C" u32 data_0062F804;

//! 0x0043A10C Unk_main_vtable_005E02A4::~Unk_main_vtable_005E02A4@D1
// D0 (0x0043A0B8) differs by 3 words (r0/r1 zero-store schedule); not a marker.
Unk_main_vtable_005E02A4::~Unk_main_vtable_005E02A4() {
    sub_00150AAC(this);
    if (data_0062F804 == 0) {
        sub_0011F074(0, 0, 0);
    }
    data_0062F804 = 0;
}
