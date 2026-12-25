#ifndef UNK_MAIN_VTABLE_005D6470_H
#define UNK_MAIN_VTABLE_005D6470_H

#include "types.h"
#include "Unk_main_RootObject.h"

// Guessed: names are placeholders, only the offsets are the game's.
class Unk_main_vtable_005D6470 : public Unk_main_RootObject {
public:
#ifdef UNK_MAIN_VTABLE_005D6470_CTOR_INLINE  // the files that see its body
    Unk_main_vtable_005D6470(u8 flag) {
        m_8 = 0;
        m_4 = 0;
        m_c = 0;
        m_10 = flag;
    }
#else
    Unk_main_vtable_005D6470(u8 flag);
#endif
    virtual ~Unk_main_vtable_005D6470();
    virtual void vf2();  // slot 2 (typeinfer: vtable of 3 slots in the binary)

    u32 m_4;
    u8 m_8;
    u32 m_c;
    u8 m_10;
    u8 unk_14[0x1d];  // typeinfer: highest offset the code touches
};

#endif
