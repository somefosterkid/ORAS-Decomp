// from lovinitvernon/oras-decomp (CC0), src/DllPssMessageWindow/unsorted/f_DllPssMessageWindow_00000820.cpp
// file: src/main/unsorted/_ZN3app3pss18pss_message_window10MainSystemD1Ev__DllPssMessageWindow_0x00000820.cpp
// Steps, closings and destructors of screens. Class names are the game's (RTTI); the other names are guesses.
#include "types.h"
#include "DllPssMessageWindow/upstream/f_DllPssMessageWindow_00000820_classes.h"

//! DllPssMessageWindow:0x00000820 _ZN3app3pss18pss_message_window10MainSystemD1Ev
extern "C" {
void f_DllPssMessageWindow_000001F8(t_DllPssMessageWindow_00000210* heap);
}
namespace app {
namespace pss {
namespace pss_message_window {
MainSystem::~MainSystem() {
    ClosePart();
    if (m_view != 0) {
        m_view->Close();
        m_view = 0;
    }
    f_DllPssMessageWindow_000001F8(&m_heap);
}

}
}
}
