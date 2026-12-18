#ifndef UNK_MAIN_VTABLE_005DF6B8_H
#define UNK_MAIN_VTABLE_005DF6B8_H

#include "types.h"

// The class and its fields are guesses.
struct Unk_main_vtable_005DF6B8 {
    virtual ~Unk_main_vtable_005DF6B8();

    u8 unk_4[0x34];
    u8 m_38;  // +0x38, landlint_m2c owner fold
    u8 unk_39[0x2f];
    u32 m_68;  // +0x68, landlint_m2c owner fold
    u8 unk_6C[0x20];
    void* m_8c;
    u8 unk_90[0x8];  // typeinfer: highest offset the code touches
};

#endif
