#ifndef UNK_MAIN_VTABLE_005DB638_H
#define UNK_MAIN_VTABLE_005DB638_H

#include "types.h"

// Guessed: the receiver of a close notice (slot 3).
class Unk_CloseTarget {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void OnClose(u32 arg);
};

struct Unk_CloseHook {
    Unk_CloseTarget* m_target;
    u32 m_arg;
};

// Guessed: four (key, value) pairs and a close hook, all dropped in the destructor.
class Unk_main_vtable_005DB638 {
public:
    virtual ~Unk_main_vtable_005DB638();
    static void operator delete(void *p);  // the global deallocator (the D0's tail call)
    virtual void vf2_();  // slot 2 (typeinfer: vtable of 3 slots in the binary)
    u32 m_4;
    u32 m_8;
    u32 m_c;
    u32 m_10;
    u32 m_14;
    u32 m_18;
    u32 m_1c;
    u32 m_20;
    u32 m_24;
    u32 m_28;
    u8 m_pad2C[0x208 - 0x2C];
    Unk_CloseHook m_208;
};

#endif
