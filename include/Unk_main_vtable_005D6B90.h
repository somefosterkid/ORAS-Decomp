#ifndef UNK_MAIN_VTABLE_005D6B90_H
#define UNK_MAIN_VTABLE_005D6B90_H

#include "types.h"
#include "Unk_main_RootObject.h"
#include "Unk_HookedBlock.h"

#include "proto/sub_0030182C.h"

// Object freed through the hook in front of it (see Unk_HookedBlock); only m_4 is known.
class Unk_main_vtable_005D6B90 : public Unk_main_RootObject {
public:
    virtual ~Unk_main_vtable_005D6B90();

    static void operator delete(void *p) {
        Unk_HookedBlock *b = (Unk_HookedBlock *)p - 1;
        if (b->m_hook)
            b->m_hook(b);
        else
            sub_0030182C(b);
    }

    u32 m_4; void reset();
    u8 unk_8[0x4];
    void *m_c;  // +0xc, classgrow: game access sites
    void *m_10;  // +0x10, classgrow: game access sites
    void *m_14;  // +0x14, classgrow: game access sites
    void *m_18;  // +0x18, classgrow: game access sites
    u32 m_1c;  // +0x1c, classgrow: game access sites
    void *m_20;  // fieldinfer: +0x20, 1 fn (asm)
    u32 m_24;  // fieldinfer: +0x24, 1 fn (asm)
    u32 m_28;  // fieldinfer: +0x28, 1 fn (asm)
    u32 m_2c;  // fieldinfer: +0x2c, 1 fn (asm)
    void *m_30;  // fieldinfer: +0x30, 1 fn (asm)
    u32 m_34;  // fieldinfer: +0x34, 1 fn (asm)
    u8 unk_38[0x4];
    u32 m_3c;  // fieldinfer: +0x3c, 1 fn (asm)
    u8 unk_40[0x50];
    u32 m_90;  // fieldinfer: +0x90, 7 fn (asm)
    u8 unk_94[0x44];
    void *m_d8;  // fieldinfer: +0xd8, 7 fn (asm)
    u8 unk_DC[0x40];
    void *m_11c;  // fieldinfer: +0x11c, 1 fn (asm)
    u8 unk_120[0x18];
    void *m_138;  // fieldinfer: +0x138, 2 fn (asm)
    u8 unk_13C[0x260];
};

#endif
