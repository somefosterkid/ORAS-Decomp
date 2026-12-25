//! DllField:0x0006F9F8 _ZN28Unk_DllField_vtable_0010AF24D1Ev
#include "types.h"
#include "DllField/Unk_DllField_vtable_0010AF24.h"

extern "C" void sub_DllField_000005F8(void);
extern "C" void sub_DllField_00003D38(void);
struct Unk_DllField_Heap;
extern "C" void *sub_DllField_00003D40(void);
extern "C" void sub_DllField_00003D48(void *heap, u32 request);

Unk_DllField_vtable_0010AF24::~Unk_DllField_vtable_0010AF24() {
    if (m_cc != 0) {
        sub_DllField_000005F8();
        sub_DllField_00003D38();
        if (m_cc != 0) {
            delete m_cc;
            m_cc = 0;
        }
    }
    if (m_d8 != 0) {
        m_d8->vf5(m_1c);
        u32 request = m_d8->m_10;
        if (m_d8 != 0) {
            delete m_d8;
            m_d8 = 0;
        }
        if (request != 0) {
            sub_DllField_00003D48(sub_DllField_00003D40(), request);
        }
    }
}
