#ifndef INCLUDE_DLLFIELD_UNK_DLLFIELD_THIS_000075CC_H
#define INCLUDE_DLLFIELD_UNK_DLLFIELD_THIS_000075CC_H
#include "types.h"

struct Unk_DllField_75CC_Heaps {
    u32 unk_0;
    void *m_4;
    void *m_8;
};

struct Unk_DllField_75CC_Slot {
    u32 m_0;
    u32 m_4;
    u8 m_8;
};

struct Unk_DllField_75CC_Item {
    u8 unk_0[8];
    u32 m_8;
    u8 unk_C[0x1c];
};

struct Unk_DllField_75CC_Model {
    u8 m_0;
    u32 m_4;
    Unk_DllField_75CC_Model() : m_0(2), m_4(0) {}
};

struct Unk_DllField_75CC_Option {
    u32 m_0;
    Unk_DllField_75CC_Option() : m_0(0) {}
};

struct Unk_DllField_75CC_Anim {
    u8 m_0;
    void *m_4;
    u32 m_8;
    u32 m_C;
    Unk_DllField_75CC_Anim() : m_0(3), m_4(0), m_8(0), m_C(0) {}
};

struct Unk_DllField_75CC_Entry {
    u32 unk_0;
    u32 unk_4;
    s32 m_8;
    u32 unk_C;
};

// view of the class of Unk_DllField_this_000075C4.h with the slot, object and item tables typed
class Unk_DllField_this_000075CC {
public:
    u8 unk_0[0x8c];
    void *m_8C;
    u8 unk_90[0x8];
    Unk_DllField_75CC_Heaps *m_98;
    u8 unk_9C[0x24];
    Unk_DllField_75CC_Slot m_C0[16];
    void *m_180[16];
    u8 unk_1C0[0x8];
    Unk_DllField_75CC_Item m_1C8[104];
};

#endif
