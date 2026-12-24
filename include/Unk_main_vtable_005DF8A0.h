#ifndef UNK_MAIN_VTABLE_005DF8A0_H
#define UNK_MAIN_VTABLE_005DF8A0_H

#include "Unk_main_vtable_005DF718.h"

// The class and its fields are guesses.
struct Unk_main_vtable_005DF8A0 : Unk_main_vtable_005DF718 {
    Unk_main_vtable_005DF8A0();
    virtual ~Unk_main_vtable_005DF8A0();

    void Reset() {
        m_19 = 1;
        m_14 = 0x50;
        m_18 = 3;
    }

    u8 unk_10[4];
    u32 m_14;
    u8 m_18;
    u8 m_19;
    u32 m_1c;
    u32 m_20;
    u32 m_24;
    u8 m_28;
    void* m_2c;
};

#endif
