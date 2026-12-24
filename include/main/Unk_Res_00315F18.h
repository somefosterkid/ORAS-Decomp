#ifndef MAIN_UNK_RES_00315F18_H
#define MAIN_UNK_RES_00315F18_H

#include "types.h"

// Unknown identity. sub_main_00315F18 asks the object at +0x258 (virtual slot 4) for a flag-headed
// block; bit 31 and bit 30 of the flags select the kind, both keep three words at +8.
struct Unk_00315F18_Words { u32 v[3]; };
struct Unk_00315F18_ResA { u32 m_flags; u32 m_4; Unk_00315F18_Words m_8; };
struct Unk_00315F18_ResB { u32 m_flags; u32 m_4; Unk_00315F18_Words m_8; };
struct Unk_00315F18_Src {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual u32 *GetBlock();  // slot 4
};
struct Unk_00315F18_Owner {
    u8 m_pad0[0x258];
    Unk_00315F18_Src *m_258;
};

#endif
