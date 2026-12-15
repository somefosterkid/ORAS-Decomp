#include "Unk_main_vtable_005D5F28.h"

extern Unk_Global_00612A50 data_00612A50;
void sub_00228F78(Unk_main_vtable_005D5F28* self);

//! 0x00229070 _ZN24Unk_main_vtable_005D5F28D0Ev
//! 0x002290A8 _ZN24Unk_main_vtable_005D5F28D1Ev
Unk_main_vtable_005D5F28::~Unk_main_vtable_005D5F28() {
    if (data_00612A50.m_1c)
        sub_00228F78(this);
}
