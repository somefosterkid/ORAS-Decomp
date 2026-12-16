//@flags: O2
//! 0x00321B98 _ZN24Unk_main_vtable_005DBDD0D1Ev
#include "types.h"
#include "Unk_main_vtable_005DBDD0.h"
// ctorgen (g6t135): the vptr store is the compiler's, from the class declaration
extern "C" s32 sub_main_00166864(void);

Unk_main_vtable_005DBDD0::~Unk_main_vtable_005DBDD0() {
    if (m_18 != 0) {
        sub_main_00166864();
    }
    if (m_14 != 0) {
        sub_main_00166864();
    }
}
