// from lovinitvernon/oras-decomp (CC0), src/DllPokeList/unsorted/f_DllPokeList_000066AC.cpp
#include "DllPokeList/upstream/f_DllPokeList_000066AC.h"
#include "DllPokeList/upstream/f_DllPokeList_000066AC_classes.h"

extern "C" {
void* f_DllPokeList_000005D4(void* message);  // a destructor
void f_DllPokeList_000005DC();
void* f_DllPokeList_000005E4(void* icons);  // a destructor
}
//! DllPokeList:0x000066AC _ZN3app8pokelist6DrawerD1Ev
namespace app {
namespace pokelist {
Drawer::~Drawer() {
    DeleteCursor();
    if (m_pane != 0) {
        m_pane->Release();
    }
    delete m_plates;
    delete m_bars;
    delete m_marks;
    delete m_window;
    if (m_message != 0) {
        operator delete(f_DllPokeList_000005D4(m_message));
    }
    f_DllPokeList_000005DC();
    if (m_icons != 0) {
        operator delete(f_DllPokeList_000005E4(m_icons));
    }
}

}
}
