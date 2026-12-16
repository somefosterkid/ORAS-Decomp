//@flags: fpreg
#include "Unk_main_vtable_005D4784.h"

u32 sub_0011F074(u32, u32, u32);
extern "C" u32 data_0062F7CC;

//! 0x001E72CC Unk_main_vtable_005D4784::vf0
Unk_main_vtable_005D4784 *Unk_main_vtable_005D4784::vf0() {
    if (data_0062F7CC == 0) {
        sub_0011F074(0, 0, 0);
    }
    data_0062F7CC = 0;
    return this;
}

//! 0x001E728C Unk_main_vtable_005D4784::vf1
void Unk_main_vtable_005D4784::vf1() {
    if (data_0062F7CC == 0) {
        sub_0011F074(0, 0, 0);
    }
    data_0062F7CC = 0;
    delete this;
}
