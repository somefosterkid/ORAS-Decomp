#ifndef UNK_MAIN_VTABLE_005DE48C_H
#define UNK_MAIN_VTABLE_005DE48C_H

#include "types.h"

// Base class whose destructor lives at code.bin:003A8174 (0x7c bytes of members precede the derived ones).
struct Unk_main_Heap;

class Unk_main_vtable_005DE48C {
public:
    Unk_main_vtable_005DE48C() {}
    Unk_main_vtable_005DE48C(Unk_main_Heap *heap, u32 stackSize, int a3);  // code.bin:0014E424
    virtual ~Unk_main_vtable_005DE48C();
    void sub_00139C5C(u32 priority);  // starts the thread
    virtual void vf2();  // slot 2, code.bin:003A7E7C (g6t794)
    virtual void vf3(u32 a1, u32 a2) = 0;  // slot 3, code.bin:001048D6 (pure stub); the family's widest lower bound (g6t794)
    virtual void vf4();  // slot 4, code.bin:003A7EB8 (g6t794)
    virtual void vf5();  // slot 5, code.bin:003A7EA8 (g6t794)
};

#endif
