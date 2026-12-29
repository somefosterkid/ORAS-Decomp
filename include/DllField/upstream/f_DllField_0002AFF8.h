#ifndef INCLUDE_DLLFIELD_UPSTREAM_F_DLLFIELD_0002AFF8_H
#define INCLUDE_DLLFIELD_UPSTREAM_F_DLLFIELD_0002AFF8_H

// from lovinitvernon/oras-decomp (CC0), src/DllField/unsorted/f_DllField_0002AFF8.cpp: the declarations of that file; names are guesses
// file: src/main/unsorted/f_DllField_0002AFF8__DllField_0x0002AFF8.cpp
#include "types.h"
#include "Vec3.h"
#include <math.h>

// Steps of field events. Every name is a guess: only the offsets, the values and the calls are the game's.

struct Unk_DllField_Place_f_DllField_0002AFF8 {
    u16 unk_0;
    u8 unk_2;
    u8 unk_3;
};

struct Unk_DllField_FieldWork {
    u8 pad_0[0x164];
    void* unk_164;
};

struct Unk_DllField_Owner48 {
    u8 pad_0[0x48];
    void* m_field;
};

struct Unk_DllField_FlightEvent {
    u8 pad_0[0x18];
    Unk_DllField_FieldWork* m_work;
    u8 pad_1C[0x14];
    Unk_DllField_Owner48* unk_30;
    void* m_character;
    void* m_flight;
    u8 m_step;
};

#endif
