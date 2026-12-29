// from lovinitvernon/oras-decomp (CC0), src/DllFieldEventTakinobori/unsorted/f_DllFieldEventTakinobori_00001A20.cpp
// file: src/main/unsorted/f_DllFieldEventTakinobori_00001A20.cpp
#include "types.h"
#include "DllFieldEventTakinobori/upstream/f_DllFieldEventTakinobori_00001A20.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

extern void f_DllFieldEventTakinobori_00000310(u32 a0, u32 a1, u32 a2);  // code.bin 0x14EA9C, an assertion

extern const Unk_DllFieldEventTakinobori_Takinobori::Step data_DllFieldEventTakinobori_00003074[2][2];

// calls the step chosen by the two bytes at +0xA0 and +0xA1; out of range, asserts and answers 1

//! DllFieldEventTakinobori:0x00001A20 f_DllFieldEventTakinobori_00001A20
u32 f_DllFieldEventTakinobori_00001A20(Unk_DllFieldEventTakinobori_Takinobori* self, u32 a) {
    if (self->m_A0 >= 2 || self->m_A1 >= 2) {
        f_DllFieldEventTakinobori_00000310(0, 0, 0);
        return 1;
    }
    return (self->*data_DllFieldEventTakinobori_00003074[self->m_A0][self->m_A1])(a);
}
