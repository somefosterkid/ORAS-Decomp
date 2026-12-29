#ifndef INCLUDE_DLLFIELD_UPSTREAM_F_DLLFIELD_00008ABC_H
#define INCLUDE_DLLFIELD_UPSTREAM_F_DLLFIELD_00008ABC_H

// from lovinitvernon/oras-decomp (CC0), src/DllField/unsorted/f_DllField_00008ABC.cpp: the declarations of that file; names are guesses
// file: src/main/unsorted/_ZN3app12battle_house5Event3vf4EP13Unk_HouseGame__DllField_0x00008ABC.cpp
#include "types.h"
// The event that lets the player pick a Battle Maison mode on the lower screen.
// The class names are the game's, all others are guesses.
typedef unsigned long long u64;
struct Unk_Heap;
struct Unk_DllField_Field_f_DllField_00008ABC { u8 pad_0[0x174]; void* unk_174; };
struct Unk_DllField_SubProcs { u8 pad_0[9]; bool m_isBusy; };
struct Unk_DllField_SubShown { u8 pad_0[0x20]; bool unk_20; };
struct Unk_DllField_SubWindows {
    Unk_DllField_SubProcs* m_procs;
    Unk_DllField_Field_f_DllField_00008ABC* m_field;
    u32 unk_8;
    Unk_Heap* m_heap;
    u32 unk_10;
    bool m_isOpen;
};
struct Unk_DllField_SubScreen { u8 pad_0[0x160]; Unk_DllField_SubWindows* m_windows; };
struct Unk_DllField_Pair_f_DllField_00008ABC { u32 unk_0; u32 unk_4; };
struct Unk_DllField_HouseText { u32 unk_0; };
struct Unk_DllField_HouseChoice { u32 unk_0; u32 unk_4; u64 unk_8; Unk_DllField_HouseText m_text; };
struct Unk_DllField_HouseSave { u8 pad_0[0xAB0]; Unk_DllField_HouseChoice m_choice; };
struct Unk_DllField_HouseGame { u8 pad_0[0x48]; Unk_DllField_SubScreen* m_screen; u8 pad_4C[0x18]; Unk_DllField_HouseSave* m_save; };

#endif
