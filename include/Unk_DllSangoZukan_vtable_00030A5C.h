#ifndef UNK_DLLSANGOZUKAN_VTABLE_00030A5C_H
#define UNK_DLLSANGOZUKAN_VTABLE_00030A5C_H

#include "types.h"

// Guessed class: only offsets are the game's. Its destructor undoes something the
// object holds when the byte at +4 is set, then destroys the member at +0x28.
#include "proto/sub_DllSangoZukan_000002B0.h"

struct Unk_DllSangoZukan_Member28 {
    ~Unk_DllSangoZukan_Member28();
};

struct Unk_DllSangoZukan_vtable_00030A5C {
    virtual ~Unk_DllSangoZukan_vtable_00030A5C();
    static void operator delete(void *p);  // the global deallocator (the D0's tail call)
    virtual void vf2();  // slot 2 (typeinfer: vtable of 17 slots in the binary)
    virtual void vf3();  // slot 3 (typeinfer: vtable of 17 slots in the binary)
    virtual void vf4();  // slot 4 (typeinfer: vtable of 17 slots in the binary)
    virtual void vf5();  // slot 5 (typeinfer: vtable of 17 slots in the binary)
    virtual void vf6();  // slot 6 (typeinfer: vtable of 17 slots in the binary)
    virtual void vf7();  // slot 7 (typeinfer: vtable of 17 slots in the binary)
    virtual void vf8();  // slot 8 (typeinfer: vtable of 17 slots in the binary)
    virtual void vf9();  // slot 9 (typeinfer: vtable of 17 slots in the binary)
    virtual void vf10();  // slot 10 (typeinfer: vtable of 17 slots in the binary)
    virtual void vf11();  // slot 11 (typeinfer: vtable of 17 slots in the binary)
    virtual void vf12();  // slot 12 (typeinfer: vtable of 17 slots in the binary)
    virtual void vf13();  // slot 13 (typeinfer: vtable of 17 slots in the binary)
    virtual void vf14();  // slot 14 (typeinfer: vtable of 17 slots in the binary)
    virtual void vf15();  // slot 15 (typeinfer: vtable of 17 slots in the binary)
    virtual void vf16();  // slot 16 (typeinfer: vtable of 17 slots in the binary)
    u8 m_flag4;
    u8 unk_5[0x23];
    Unk_DllSangoZukan_Member28 m_member28;
    u8 unk_2C[0xd];  // typeinfer: highest offset the code touches
};

#endif
