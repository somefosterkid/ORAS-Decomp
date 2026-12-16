#ifndef HOIST_UNK_003DB7E0_H
#define HOIST_UNK_003DB7E0_H

#include "types.h"
#include <stddef.h>

struct Unk_003DB7E0_Actor {
    u8 unk_0[0x4c];
    void *m_4c;
    u8 unk_50[0x58];
    u32 m_a8;
};

struct Unk_003DB7E0_Event {
    u8 unk_0[0x18];
    void *m_18;
};

// field object built by sub_003EBE00 (size 0x290)
class Unk_003DB7E0 {
public:
    Unk_003DB7E0(void *heap);
    virtual void Unk_Key();
    u8 unk_4[0x1c];
    Unk_003DB7E0_Actor *m_20;
    u8 unk_24[0x258];
    u32 m_27C;
    u8 unk_280[0x10];
};

class Unk_003EBE00 : public Unk_003DB7E0 {
public:
    Unk_003EBE00(void *heap) : Unk_003DB7E0(heap) {}
    virtual void Unk_Key();
    static void *operator new(size_t size, void *heap);
};

#endif
