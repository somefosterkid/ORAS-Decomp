#ifndef UNK_MAIN_VTABLE_005D6524_H
#define UNK_MAIN_VTABLE_005D6524_H

#include "proto/sub_001609E0.h"

#include "types.h"
#include "Unk_main_RootObject.h"

// Guessed: a container member at +8 that is cleared and then destroyed.
// Names are placeholders, only the offsets are the game's.
struct Unk_main_vtable_005D6524_Cont {
    void sub_002A1704(u32* v); // code.bin:002A1704
    ~Unk_main_vtable_005D6524_Cont(); // code.bin:002A146C
    u8 m_data[0x10];
};

class Unk_main_vtable_005D6524 : public Unk_main_RootObject {
public:
    virtual ~Unk_main_vtable_005D6524();
    void sub_002392E0(u32 a); // code.bin:002392E0

    u32 m_4;  // +0x4, classgrow: game access sites
    Unk_main_vtable_005D6524_Cont m_8;
    u32 m_18;  // fieldinfer: +0x18, 1 fn (asm)
    u32 m_1c;  // fieldinfer: +0x1c, 1 fn (asm)
    u32 m_20;  // fieldinfer: +0x20, 1 fn (asm)
    u8 m_24;  // fieldinfer: +0x24, 1 fn (asm)
    u8 unk_25[0x3];
    u32 m_28;  // fieldinfer: +0x28, 1 fn (asm)
    u8 unk_2C[0x4c];
};

#endif
