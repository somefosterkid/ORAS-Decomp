// from lovinitvernon/oras-decomp (CC0), src/DllField/unsorted/f_DllField_00010E68.cpp
// file: src/main/unsorted/_ZN19t_DllField_00106DC8C1EP9Unk_Setup__DllField_0x00010E68.cpp
// Type, field and helper names are guesses; only the offsets are the game's.
#include "types.h"
#include "DllField/upstream/f_DllField_00010E68_classes.h"

//! DllField:0x00010E68 _ZN19t_DllField_00106DC8C1EP24Unk_DllField_Setup_10E68
extern "C" void* f_DllField_00000278(u32 id);
extern "C" void* f_DllField_00000560(void* parent, u32 id, u32 size, u32 a3, u32 a4);
t_DllField_00106DC8::t_DllField_00106DC8(Unk_DllField_Setup_10E68* setup) : m_setup(setup) {
    m_heap = f_DllField_00000560(f_DllField_00000278(0xed), 0xad, 0x800, 0, 0);
    m_work = new (m_heap) t_DllField_00106D44(setup);
}

