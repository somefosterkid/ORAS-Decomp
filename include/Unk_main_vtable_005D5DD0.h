#ifndef UNK_MAIN_VTABLE_005D5DD0_H
#define UNK_MAIN_VTABLE_005D5DD0_H

#include "types.h"
#include "Unk_HookedBlock.h"

#include "proto/sub_0030182C.h"

// Guessed: base of the 005D5DD0 class; owns a member at +8 that has a destructor.
struct Unk_main_vtable_005D7688_Member {
    ~Unk_main_vtable_005D7688_Member(); // code.bin:00185E1C
    u8 m_data[8];
};

class Unk_main_vtable_005D7688 {
public:
    virtual ~Unk_main_vtable_005D7688() {}
    u8 m_unk_4[4];
    Unk_main_vtable_005D7688_Member m_8;
};

// Guessed: a stream cipher (RC4-like) with a key buffer, a 256-byte state and a saved copy.
class Unk_main_vtable_005D5DD0 : public Unk_main_vtable_005D7688 {
public:
    virtual ~Unk_main_vtable_005D5DD0();
    virtual void vf6();
    virtual void vf7();
    static void operator delete(void* p) {
        Unk_HookedBlock* b = (Unk_HookedBlock*)p - 1;
        if (b->m_hook)
            b->m_hook(b);
        else
            sub_0030182C(b);
    }
    virtual void vf2();
    virtual void vf3(void* a);
    virtual void vf4();
    virtual void vf5(void* a);

    s32 Forward3(void* unused, void* a); // code.bin:002249EC
    s32 Forward5(void* unused, void* a); // code.bin:0022499C

    void KeySchedule(); // code.bin:002247B8

    u8 m_unk_10[0x4];
    const u8* m_keyBegin; // +0x14
    const u8* m_keyEnd;   // +0x18
    u8 m_unk_1c[0xc];
    u8 m_state[0x100];    // +0x28
    u8 m_saved[0x100];    // +0x128
    u8 m_i;               // +0x228
    u8 m_j;               // +0x229
    u8 m_unk_22a[2];
    Unk_main_vtable_005D7688* m_22c; // owned, deleted by the destructor
};

#endif
