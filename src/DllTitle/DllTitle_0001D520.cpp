//@flags: fpreg
//! DllTitle:0x0001D520 _ZN28Unk_DllTitle_vtable_0001F258D0Ev
#include "types.h"
#include "DllTitle/Unk_DllTitle_vtable_0001F258.h"

// D1 and D0 of the class: slots 0 and 1
Unk_DllTitle_vtable_0001F258::~Unk_DllTitle_vtable_0001F258() {
    if (m_10 != 0) {
        delete m_10;
        m_10 = 0;
    }
    if (m_c != 0) {
        delete m_c;
        m_c = 0;
    }
}
