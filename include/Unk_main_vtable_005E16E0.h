#ifndef INCLUDE_UNK_MAIN_VTABLE_005E16E0_H
#define INCLUDE_UNK_MAIN_VTABLE_005E16E0_H
#include "types.h"
#include "Unk_sub_main_00126174.h"
// code.bin class with vtable 005E16E0; names are guesses (only the members the destructor 0x004912EC touches)
class Unk_main_vtable_005E16E0 {
public:
    virtual ~Unk_main_vtable_005E16E0();
    u8 m_4[0x60];
    u32 m_64;                   // +0x64: a handle (0 = none)
    u8 m_68[0x24];
    Unk_sub_main_00126174 m_8c;    // +0x8c
    u8 m_90[0x68];
    u8 m_f8;
    u8 m_f9;
    u8 m_fa;                    // +0xfa: set up, to be finalized
};
#endif
