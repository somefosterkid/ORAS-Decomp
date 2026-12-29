// from lovinitvernon/oras-decomp (CC0), src/DllPssMainMenu/unsorted/f_DllPssMainMenu_00001810.cpp
// file: src/main/unsorted/_ZN3app3pss12pss_mainmenu11GraphicWork4Vf12Ej__DllPssMainMenu_0x00001810.cpp
#include "types.h"
#include "DllPssMainMenu/upstream/f_DllPssMainMenu_00001810_classes.h"

//! DllPssMainMenu:0x00001810 _ZN3app3pss12pss_mainmenu11GraphicWork4Vf12Ej
extern "C" {
void f_DllPssMainMenu_00000348(void*);
void f_DllPssMainMenu_00000290(void*, u32, u32, u32);
void f_DllPssMainMenu_00000350(void*, s32, s32);
}
namespace app {
namespace pss {
namespace pss_mainmenu {
bool GraphicWork::Vf12(u32 button) {
    if (m_listener == 0) {
        return true;
    }
    unk_7C = false;
    f_DllPssMainMenu_00000348(m_scroll);
    switch ((s32)button) {
    case 0x04:
    case 0x5A:
        m_listener->Vf00();
        return false;
    case 0x24:
        m_listener->Vf04();
        return false;
    case 0x26:
        m_listener->Vf08();
        return false;
    case 0x28:
        m_listener->Vf14();
        return false;
    case 0x2A:
        m_listener->Vf0C();
        return false;
    case 0x3C:
        m_listener->Vf10();
        return false;
    case 0x2C:
        m_listener->Vf2C();
        return false;
    case 0x2E:
        m_listener->Vf18();
        return false;
    case 0x30:
        m_listener->Vf1C();
        return false;
    case 0x32:
        m_listener->Vf20();
        return false;
    case 0x3A:
        m_listener->Vf28();
        return false;
    case 0x37:
        m_listener->Vf24();
        return false;
    case 0x34:
        m_listener->Vf30();
        return false;
    case 0x7E:
        f_DllPssMainMenu_00000290(m_layout, 0, 0x7E, 0);
        f_DllPssMainMenu_00000350(m_scroll, 0xA0, 1);
        return false;
    case 0x7C:
        f_DllPssMainMenu_00000290(m_layout, 0, 0x7C, 0);
        f_DllPssMainMenu_00000350(m_scroll, -0xA0, -1);
        return false;
    }
    return true;
}

}
}
}
