//! 0x0037A6C0 _ZN24Unk_main_vtable_005DDB50D0Ev
#include "types.h"
#include "Unk_main_vtable_005DDB50_C.h"
#include "Unk_main_vtable_005DDB50.h"
#include "Unk_main_ObjectManagerBuf.h"
// ctorgen (g6t135): the vptr store is the compiler's, from the class declaration
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))

#include <new>
typedef double f64;

Unk_main_vtable_005DDB50::~Unk_main_vtable_005DDB50() {
    Unk_main_vtable_005DDB50_C *temp_r5;

    temp_r5 = (Unk_main_vtable_005DDB50_C *)((u8 *)(m_c));
    if (temp_r5 != 0) {
        if (temp_r5->m_0 != 0) {
            operator delete(temp_r5->m_0);
            temp_r5->m_0 = 0;
        }
        temp_r5->m_4 = 0;
        temp_r5->m_8 = 0;
        operator delete(temp_r5);
        m_c = 0;
    }
    Unk_main_ObjectManagerBuf *buf = static_cast<Unk_main_ObjectManagerBuf *>(m_10);
    if (buf != 0) {
        delete buf;
        m_10 = 0;
    }
}
