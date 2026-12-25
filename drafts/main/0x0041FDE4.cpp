//@flags: O2
#include "Unk_main_vtable_005DE6F4.h"

void sub_00139DA4(void *);

//! 0x0041FDE4 24Unk_main_vtable_005DE6F4D1Ev
//! 0x0041FDAC 24Unk_main_vtable_005DE6F4D0Ev
Unk_main_vtable_005DE6F4::~Unk_main_vtable_005DE6F4() {
    Unk_main_vtable_005DE6F4* t_ = this;
    if (t_->field_14) { sub_00139DA4((void *)t_->field_14); t_->field_14 = 0; }
}
