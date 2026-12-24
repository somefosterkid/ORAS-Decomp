#ifndef UNK_MAIN_VTABLE_005DB6D4_H
#define UNK_MAIN_VTABLE_005DB6D4_H

#include "types.h"

// Guessed: owns three handles, released in the destructor. Names guessed.
class Unk_main_vtable_005DB6D4 {
public:
    virtual ~Unk_main_vtable_005DB6D4();
    static void operator delete(void *) {}  // slot 1 (0x002F8560) releases the handles and frees nothing
    virtual void vf2();  // slot 2 (typeinfer: vtable of 5 slots in the binary)
    virtual void vf3();  // slot 3 (typeinfer: vtable of 5 slots in the binary)
    virtual void vf4();  // slot 4 (typeinfer: vtable of 5 slots in the binary)
    void *m_4;  // fieldinfer: was u32, 2 fn (asm)
    void* m_8;
    void* m_c;
    void* m_10;
};

// Release helpers of the handle kinds (code.bin 0x0050B314 and 0x0050B0CC). Names guessed.
#include "proto/sub_0050B314.h"
extern void sub_0050B0CC(u32 count, void** handle);

#endif
