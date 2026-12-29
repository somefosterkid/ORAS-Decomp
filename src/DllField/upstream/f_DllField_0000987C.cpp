// from lovinitvernon/oras-decomp (CC0), src/DllField/unsorted/f_DllField_0000987C.cpp
#include "DllField/upstream/f_DllField_0000987C.h"
//! DllField:0x0000987C _ZN3app3pss12pss_top_list10MainSystemD0Ev
namespace app {
namespace pss {
namespace pss_top_list {
MainSystem::~MainSystem() {
    MainSystem* me = this;  // needed for the match
    me->CloseWindow();
    SafeDelete(m_owned);
    m_parts->m_part->Stop();
    f_DllField_00000270(&m_heap);
}

}
}
}
