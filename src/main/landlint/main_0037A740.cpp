//! 0x0037A740 _ZN24Unk_main_vtable_005DDB50D1Ev
#include "types.h"
#include "Unk_main_vtable_005DDB50_C.h"
#include "Unk_main_vtable_005DDB50.h"
// ctorgen (g6t135): the vptr store is the compiler's, from the class declaration

#include <new>
typedef double f64;

#include "Unk_main_ObjectManagerBuf.h"
Unk_main_vtable_005DDB50::~Unk_main_vtable_005DDB50() {
    Unk_main_vtable_005DDB50_C *temp_r4;

    temp_r4 = (Unk_main_vtable_005DDB50_C *)((u8 *)(m_c));
    if (temp_r4 != 0) {
        if (temp_r4->m_0 != 0) {
            operator delete(temp_r4->m_0);
            temp_r4->m_0 = 0;
        }
        temp_r4->m_4 = 0;
        temp_r4->m_8 = 0;
        operator delete(temp_r4);
        m_c = 0;
    }
    Unk_main_ObjectManagerBuf *buf = static_cast<Unk_main_ObjectManagerBuf *>(m_10);
    if (buf != 0) {
        delete buf;
        m_10 = 0;
    }
}
