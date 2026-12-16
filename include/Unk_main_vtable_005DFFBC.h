#ifndef UNK_MAIN_VTABLE_005DFFBC_H
#define UNK_MAIN_VTABLE_005DFFBC_H

#include "types.h"

// Names are guesses; offsets are the game's.
class Unk_main_vtable_005DFFBC {
public:
    virtual ~Unk_main_vtable_005DFFBC();
    virtual void vf2();  // slot 2 (typeinfer: vtable of 8 slots in the binary)
    virtual void vf3();  // slot 3 (typeinfer: vtable of 8 slots in the binary)
    virtual void vf4();  // slot 4 (typeinfer: vtable of 8 slots in the binary)
    virtual void vf5();  // slot 5 (typeinfer: vtable of 8 slots in the binary)
    virtual void vf6();  // slot 6 (typeinfer: vtable of 8 slots in the binary)
    virtual void vf7();  // slot 7 (typeinfer: vtable of 8 slots in the binary)

    void Reset();

    u8 m_flag;
    u32 m_8;
    u32 m_c;
    u8 unk_10[0x10];  // typeinfer: highest offset the code touches
};

#endif
