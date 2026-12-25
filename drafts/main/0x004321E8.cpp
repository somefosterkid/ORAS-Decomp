//! 0x004321E8 _ZN24Unk_main_vtable_005DFFF4D1Ev
#include "types.h"
#include "Unk_main_vtable_005DFFF4.h"
// ctorgen: the vptr store is the compiler's, from the class declaration
//@flags: O1

extern "C" s32 sub_main_00431FF4(...);

Unk_main_vtable_005DFFF4::~Unk_main_vtable_005DFFF4() {
    sub_main_00431FF4(this);
    if (m_4 != 0) {
        m_4 = 0U;
        m_8 = 0;
        m_c = 0;
    }
}
