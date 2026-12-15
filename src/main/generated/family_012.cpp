// written by tools/g6/genfamily.py: a matched sibling's source with this function's values; each matches

#include "types.h"
#include "Unk_main_vtable_005D81E4.h"
#include "Unk_main_vtable_005DF728.h"

void sub_0021946C(void *a, void *b);
void sub_00160F18(void *);
void sub_0012FF84(void *a, void *b);
void sub_002192C4(void *a, void *b);

//! 0x002509C4 sub_002509C4
void sub_002509C4(void *a, void *b) {
    sub_0021946C(b, a);
}

//! 0x002716E4 _ZN24Unk_main_vtable_005D81E4D0Ev
Unk_main_vtable_005D81E4::~Unk_main_vtable_005D81E4() {
    sub_00160F18((void *)this->field_30);
    sub_00160F18((void *)this->field_1C);
}

//! 0x0040F76C _ZN24Unk_main_vtable_005DF728D0Ev
//! 0x0040F7C4 _ZN24Unk_main_vtable_005DF728D1Ev
Unk_main_vtable_005DF728::~Unk_main_vtable_005DF728() {}

//! 0x004AA024 sub_004AA024
void sub_004AA024(void *a, void *b) {
    sub_0012FF84(b, a);
}

//! 0x004AC8F0 sub_004AC8F0
void sub_004AC8F0(void *a, void *b) {
    sub_002192C4(b, a);
}

//! 0x004AD5CC sub_004AD5CC
void sub_004AD5CC(void *a, void *b) {
    sub_002192C4(b, a);
}

