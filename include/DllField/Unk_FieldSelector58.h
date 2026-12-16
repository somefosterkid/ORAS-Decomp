#ifndef DLLFIELD_UNK_FIELDSELECTOR58_H
#define DLLFIELD_UNK_FIELDSELECTOR58_H

#include "types.h"
#include "DllField/Unk_FieldVCall61.h"

extern void sub_0014EA9C(u32 a, u32 b, u32 c);

// Names guessed; only the offsets are the game's.
struct Unk_FieldSelector58 {
    u8 m_unk0[0x50];
    Unk_FieldTarget61* m_a; // +0x50
    Unk_FieldTarget61* m_b; // +0x54
    u8 m_mode;              // +0x58

    bool Check();
};

#endif
