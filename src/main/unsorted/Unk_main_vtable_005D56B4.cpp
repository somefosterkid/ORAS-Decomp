#include "Unk_main_vtable_005D56B4.h"
#include "proto/sub_00160F18.h"
#include "Unk_DeleteHelpers.h"


void Unk_main_vtable_005D56B4::operator delete(void *p) { sub_001609E0(p); }

//! code.bin:0x0052CE44 Unk_main_vtable_005D56B4D0Ev
Unk_main_vtable_005D56B4::~Unk_main_vtable_005D56B4() {
    sub_00160F18((void *)this->field_24);
    sub_00160F18((void *)this->field_8);
}
