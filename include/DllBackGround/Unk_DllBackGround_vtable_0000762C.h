#ifndef DLLBACKGROUND_UNK_DLLBACKGROUND_VTABLE_0000762C_H
#define DLLBACKGROUND_UNK_DLLBACKGROUND_VTABLE_0000762C_H

#include "types.h"

// Members with out-of-line destructors (code.bin:003A5E9C and 003A7FF0); layouts unknown.
// Only the offsets are the game's.
struct Unk_DllBackGround_OwnedA {
    Unk_DllBackGround_OwnedA();
    ~Unk_DllBackGround_OwnedA();
};

struct Unk_DllBackGround_OwnedB {
    Unk_DllBackGround_OwnedB();
    ~Unk_DllBackGround_OwnedB();
};

class Unk_DllBackGround_vtable_0000762C {
public:
    Unk_DllBackGround_vtable_0000762C();
    virtual ~Unk_DllBackGround_vtable_0000762C();

    u8 unk_4[0x24];
    Unk_DllBackGround_OwnedB m_28;
    u8 unk_29[0x3B];
    Unk_DllBackGround_OwnedB m_64;
    u8 unk_65[0xAB];
    Unk_DllBackGround_OwnedA m_110;
};

#endif
