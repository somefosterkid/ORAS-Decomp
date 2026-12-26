//@flags: O2
//! 0x0040A100 _ZN24Unk_main_vtable_005DF758D0Ev
#include "types.h"
#include "Unk_main_vtable_005DF758.h"
#include "main/Unk_sub_0040B000_Heap.h"

Unk_main_vtable_005DF758::~Unk_main_vtable_005DF758() {
    (*sub_0040B000())->Free(m_1c);
}
