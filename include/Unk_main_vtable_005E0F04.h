#ifndef INCLUDE_UNK_MAIN_VTABLE_005E0F04_H
#define INCLUDE_UNK_MAIN_VTABLE_005E0F04_H

#include "types.h"

// code.bin vtable of 1 slot; the constructor (code.bin:0047A4BC) sets the three floats. Names guessed.
class Unk_main_vtable_005E0F04 {
public:
    Unk_main_vtable_005E0F04();  // ctor code.bin:0047A4BC
    virtual void vf0();
    f32 m_4;  // +0x4
    f32 m_8;  // +0x8
    f32 m_c;  // +0xc
};

#endif
