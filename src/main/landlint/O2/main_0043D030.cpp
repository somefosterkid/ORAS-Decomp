//@flags: O2
//! 0x0043D030 _ZN24Unk_main_vtable_005E0348D0Ev
#include "types.h"
#include "main/sub_main_004427AC.h"
#include "main/sub_main_004427F0.h"
#include "Unk_main_vtable_005E0348.h"
// ctorgen (g6t135): the vptr store is the compiler's, from the class declaration

#include "Unk_main_0039DE78.h"

Unk_main_vtable_005E0348::~Unk_main_vtable_005E0348() {
    if (m_b4c != 0) {
void *&c = m_b58;
 if (c) {
sub_main_004427AC(c, this);
 sub_main_004427F0(c);
 if (m_b58) { sub_main_00139DA4(m_b58); c = 0; } }
        m_b4c = 0U;
    }
}
