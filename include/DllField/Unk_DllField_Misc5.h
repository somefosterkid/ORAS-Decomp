#ifndef DLLFIELD_UNK_DLLFIELD_MISC5_H
#define DLLFIELD_UNK_DLLFIELD_MISC5_H

#include "types.h"

// Small unnamed helper classes of DllField. Names and fields are guesses: only the offsets
// are the game's.
class Unk_DllField_Child {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
};

struct Unk_DllField_Owner_DllField_Misc5 {
    u8 m_unk00[4];
    Unk_DllField_Child* m_04;
    Unk_DllField_Child* m_08;
};

struct Unk_DllField_Holder24 {
    u8 m_unk00[0x24];
    Unk_DllField_Owner_DllField_Misc5* m_24;
};

struct Unk_DllField_Counters {
    u8 m_unk00[4];
    u8 m_04;
    u8 m_unk05[0x34f];
    u8 m_354[0x74];
    s32 m_3c8;
    s32 m_3cc;
    s32 m_3d0;
    s32 m_3d4;
    u8 m_3d8;
    s32 m_3dc;
    u8 m_3e0;
};

#endif
