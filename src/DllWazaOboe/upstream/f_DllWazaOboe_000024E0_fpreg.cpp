//@flags: fpreg
// from lovinitvernon/oras-decomp (CC0), src/DllWazaOboe/unsorted/f_DllWazaOboe_000024E0.cpp
#include "DllWazaOboe/upstream/f_DllWazaOboe_000024E0.h"
#include "DllWazaOboe/upstream/f_DllWazaOboe_000024E0_classes.h"

//! DllWazaOboe:0x000024E0 _ZN3app8wazaoboe12UpperContestD0Ev
extern "C" void f_DllWazaOboe_00000460(void* system, void* layout);
extern "C" void f_DllWazaOboe_00000468(void* system, void* resource);
namespace app {
namespace wazaoboe {
UpperContest::~UpperContest() {
    Release(m_system);
}

void UpperContest::Release(void* system) {
    f_DllWazaOboe_00000460(system, m_layout);
    for (s32 i = 0; i < 6; i++) {
        f_DllWazaOboe_00000468(system, m_resources[i]);
    }
    f_DllWazaOboe_00000468(system, m_message);
}

}
}
