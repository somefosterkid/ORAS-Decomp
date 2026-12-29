//@flags: fpreg
// from lovinitvernon/oras-decomp (CC0), src/DllWazaOboe/unsorted/f_DllWazaOboe_00004D2C.cpp
#include "DllWazaOboe/upstream/f_DllWazaOboe_00004D2C.h"
#include "DllWazaOboe/upstream/f_DllWazaOboe_00004D2C_classes.h"

extern "C" {
void f_DllWazaOboe_00000440(void* cursor);
void f_DllWazaOboe_00000448(void* cursor);
void f_DllWazaOboe_00000450(void* heap);
void* f_DllWazaOboe_00000458(void* message);  // a destructor
void f_DllWazaOboe_00000460(void* system, void* layout);
void f_DllWazaOboe_00000468(void* system, void* resource);
}
//! DllWazaOboe:0x00004D2C _ZN3app8wazaoboe5LowerD1Ev
namespace app {
namespace wazaoboe {
Lower::~Lower() {
    f_DllWazaOboe_00000440(m_cursor);
    f_DllWazaOboe_00000448(m_cursor);
    if (m_cursor != 0) {
        delete m_cursor;
        m_cursor = 0;
    }
    if (m_pane != 0) {
        m_pane->Release();
        m_pane = 0;
    }
    f_DllWazaOboe_00000450(&m_heap);
    if (m_message != 0) {
        operator delete(f_DllWazaOboe_00000458(m_message));
    }
    for (u8 i = 0; i < 2; i++) {
        delete m_buttons[i];
    }
    void* system = m_system;  // needed for the match
    f_DllWazaOboe_00000460(system, m_back);
    f_DllWazaOboe_00000460(system, m_front);
    for (s32 i = 0; i < 7; i++) {
        f_DllWazaOboe_00000468(system, m_resources[i]);
    }
    f_DllWazaOboe_00000468(system, m_shared);
}

}
}
