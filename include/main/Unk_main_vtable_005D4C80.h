#ifndef UNK_MAIN_VTABLE_005D4C80_H
#define UNK_MAIN_VTABLE_005D4C80_H
#include "types.h"
#include "main/Unk_main_vtable_00160940.h"

// nn::nex class whose destructors are code.bin 0x0052B788 (D1) / 0x0052B760 (D0). Name is a guess.
struct Unk_main_vtable_005D4C80 : Unk_main_vtable_00160940 {
    virtual ~Unk_main_vtable_005D4C80();
    virtual void vf2();  // slot 2 (typeinfer: vtable of 7 slots in the binary)
    virtual void vf3();  // slot 3 (typeinfer: vtable of 7 slots in the binary)
    virtual void vf4(u32 a1);  // slot 4 (typeinfer: vtable of 7 slots in the binary)
    virtual void vf5();  // slot 5 (typeinfer: vtable of 7 slots in the binary)
    virtual void vf6(u32 a1);  // slot 6 (typeinfer: vtable of 7 slots in the binary)
    void Destroy();
    u8 unk_4[0x54];  // typeinfer: highest offset the code touches
};

#endif
