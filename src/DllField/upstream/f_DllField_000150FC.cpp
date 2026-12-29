// from lovinitvernon/oras-decomp (CC0), src/DllField/unsorted/f_DllField_000150FC.cpp
// file: src/main/unsorted/_ZN19t_DllField_0010715CC1EP9Unk_Setup__DllField_0x000150FC.cpp
#include "DllField/upstream/f_DllField_000150FC_classes.h"

//! DllField:0x000150FC _ZN19t_DllField_0010715CC1EP24Unk_DllField_Setup_150FC
t_DllField_0010715C::t_DllField_0010715C(Unk_DllField_Setup_150FC* setup) : m_setup(setup) {
    m_heap = f_DllField_00000560(f_DllField_00000278(0xed), 0xbf, 0x800, 0, 0);
    m_work = new (m_heap) t_DllField_001070D8(setup);
}
