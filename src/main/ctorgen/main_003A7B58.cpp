//! 0x003A7B58 _ZN24Unk_main_vtable_005DE410D1Ev
#include "types.h"
#include "Unk_main_vtable_005DE410.h"
// ctorgen (g6t135): the vptr store is the compiler's, from the class declaration
extern "C" s32 sub_main_00139DA4(...);
extern "C" s32 sub_main_001FBC60(...);

Unk_main_vtable_005DE410::~Unk_main_vtable_005DE410() {
    sub_main_001FBC60(unk_4);
    if (m_1c != 0) {
        sub_main_00139DA4();
        m_1c = 0;
    }
    sub_main_001FBC60(unk_4);
}
