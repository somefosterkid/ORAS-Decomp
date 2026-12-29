// from lovinitvernon/oras-decomp (CC0), src/DllField/unsorted/f_DllField_00012B28.cpp
// file: src/main/unsorted/_ZN19t_DllField_00106F24C1EP9Unk_Param__DllField_0x00012B28.cpp
// All class, struct and member names are guesses.
#include "types.h"
#include "DllField/upstream/f_DllField_00012B28_classes.h"

//! DllField:0x00012B28 _ZN19t_DllField_00106F24C1EP9Unk_Param
extern "C" void* f_DllField_00000278(u32 id);
extern "C" void* f_DllField_00000560(void* parent, u32 id, u32 size, u32 a3, u32 a4);
t_DllField_00106F24::t_DllField_00106F24(Unk_Param* param) : m_param(param) {
    m_heap = f_DllField_00000560(f_DllField_00000278(0xed), 0xb0, 0x800, 0, 0);
    m_work = new (m_heap) t_DllField_00106EA8(param);
}

