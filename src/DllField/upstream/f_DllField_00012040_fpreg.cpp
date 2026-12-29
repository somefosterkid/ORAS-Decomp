//@flags: fpreg
// from lovinitvernon/oras-decomp (CC0), src/DllField/unsorted/f_DllField_00012040.cpp
// file: src/main/unsorted/_ZN19t_DllField_00106E7CC1EP9Unk_Setup__DllField_0x00012040.cpp
#include "DllField/upstream/f_DllField_00012040_classes.h"

//! DllField:0x00012040 _ZN19t_DllField_00106E7CC1EP9Unk_Setup
t_DllField_00106E7C::t_DllField_00106E7C(Unk_Setup* setup) : m_setup(setup) {
    m_heap = f_DllField_00000560(f_DllField_00000278(0xed), 0xbc, 0x800, 0, 0);
    m_work = new (m_heap) t_DllField_00106DF4(setup);
}
