//@flags: fpreg
//! 0x004408B0 _ZN24Unk_main_vtable_005E03F4D0Ev
//! 0x004408E0 24Unk_main_vtable_005E03F4D1Ev
#include "types.h"
#include "Unk_main_vtable_005E03F4.h"
// ctorgen (g6t135): the vptr store is the compiler's, from the class declaration
extern "C" s32 sub_main_00134924(...);

Unk_main_vtable_005E03F4::~Unk_main_vtable_005E03F4() {
    sub_main_00134924(&m_8, m_c, &m_c);
}
