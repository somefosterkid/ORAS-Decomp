//@flags: fpreg
//! 0x0043A0B8 _ZN24Unk_main_vtable_005E02A4D0Ev
#include "Unk_main_vtable_005E02A4.h"
#include "proto/sub_0011F074.h"
#include "gdata/main.h"
#include "proto/sub_002FFAAC.h"
u32 sub_00150AAC(Unk_main_vtable_005E02A4 *self);
Unk_main_vtable_005E02A4::~Unk_main_vtable_005E02A4() {
    sub_00150AAC(this);
    if (data_0062F804 == 0) {
        sub_0011F074(0, 0, 0);
        if (data_0062F804 == 0) {
        }
    }
    if (data_0062F804 != 0 && data_0062F804 == 0) {
    } else {
        data_0062F804 = 0;
    }
}
