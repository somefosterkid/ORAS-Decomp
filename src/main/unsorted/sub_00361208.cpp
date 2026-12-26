#include "HeapNew.h"
#include "Unk_StructorLayouts.h"
#include "Unk_main_vtable_005DD490.h"

// tears down two allocators and two heaps if initialized, otherwise clears fields
//! 0x00361208 _ZN24Unk_main_vtable_005DD49012sub_00361208Ev
void Unk_main_vtable_005DD490::sub_00361208() {
    if (field_14) {
        if (field_10) {
            delete field_10;
            field_10 = 0;
        }
        if (field_C) {
            delete field_C;
            field_C = 0;
        }
        if (field_8) {
            sub_003AA244(field_8);
            field_8 = 0;
        }
        if (field_4) {
            sub_003AA244(field_4);
            field_4 = 0;
        }
        field_14 = 0;
    } else {
        field_10 = 0;
        field_C = 0;
        field_8 = 0;
        field_4 = 0;
    }
}
