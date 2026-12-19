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
    u8 unk_20[0x37c];  // typeinfer: highest offset the code touches
};

#endif
