#include "netapp/PssActionManager.h"

namespace netapp {
namespace pss {

//! 0x0043D5C4 _ZN6netapp3pss16PssActionManagerC1Ev
PssActionManager::PssActionManager() {
    m_flagE083 = 0;
    m_flagE082 = 0;
    m_flagE081 = 0;
    m_ready = 0;
    m_E078 = 0;
    m_04 = 0;
    m_08 = 0;
    m_0c = 0;
    m_10 = 0;
    m_state = 0;
    m_14 = 0;
    m_target = 0;
}

// Finalize (0x0043D504) refused: needs three return-only dtor callees (mov r0,r0 + 2 nops) plus r5/r6 swap

} // namespace pss
} // namespace netapp
