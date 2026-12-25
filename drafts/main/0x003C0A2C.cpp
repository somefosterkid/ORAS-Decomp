//@flags: fpreg
//! 0x003C0A2C _ZN24Unk_main_vtable_005DED60D1Ev
#include "types.h"
#define UNK_MAIN_005DED60_DTOR_OUT_OF_LINE
#include "Unk_main_vtable_005DED60.h"

Unk_main_vtable_005DED60::~Unk_main_vtable_005DED60()
{
    if (m_174 != 0) {
        for (int i = 0; i < m_4.m_22; i++) {
            if (m_174[i] != 0) {
                delete m_174[i];
                m_174[i] = 0;
            }
        }
        delete[] m_174;
        m_174 = 0;
    }
}
