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
    static void operator delete(void *p) { sub_001609E0(p); }
    void sub_002392E0(u32 a); // code.bin:002392E0

    u8 m_unk_4[4];
    Unk_main_vtable_005D6524_Cont m_8;
    u8 unk_18[0x60];  // typeinfer: highest offset the code touches
};

#endif
