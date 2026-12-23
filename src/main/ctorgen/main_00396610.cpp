//! 0x00396610 _ZN24Unk_main_vtable_005DDFECD1Ev
#include "types.h"
#include "Unk_main_vtable_005DDFEC.h"
// ctorgen (g6t135): the vptr store is the compiler's, from the class declaration
extern "C" s32 sub_main_00139DA4(...);
extern "C" s32 sub_main_00300BDC(...);

extern s32 sub_main_003A323C;

Unk_main_vtable_005DDFEC::~Unk_main_vtable_005DDFEC() {
    void *temp_r0;
    if (m_4 != 0) {
        sub_main_00139DA4();
    }
    if (m_8 != 0) {
        sub_main_00139DA4();
    }
    temp_r0 = m_c;
    m_4 = 0;
    m_8 = 0;
    if (temp_r0 != 0) {
        sub_main_00300BDC(temp_r0, &sub_main_003A323C);
        m_c = 0;
    }
}
