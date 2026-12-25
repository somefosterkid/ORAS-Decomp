//@flags: fpreg
//! 0x0033AD7C _ZN24Unk_main_vtable_005DCC10D1Ev
#include "Unk_main_vtable_005DCC10.h"
#include "Unk_main_vtable_005DE120.h"

void sub_00391D9C(Unk_main_vtable_005DDF40 *scene, Unk_main_vtable_005DE120 *node);

Unk_main_vtable_005DCC10::~Unk_main_vtable_005DCC10()
{
    for (u32 i = 0; i < 2; i++) {
        if (m_8[i] != 0) {
            sub_00391D9C(m_18, m_8[i]);
            if (m_8[i] != 0) {
                delete m_8[i];
                m_8[i] = 0;
            }
        }
        Release(i);
    }
    if (m_4 != 0) {
        delete m_4;
        m_4 = 0;
    }
}
