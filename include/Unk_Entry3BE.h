#ifndef UNK_ENTRY3BE_H
#define UNK_ENTRY3BE_H
#include "types.h"

class Unk_main_flow_003A84CC_A0;

// one deferred call of the updater (0x20 bytes): run m_fn on the entry, then rebuild the nodes under m_node
struct Unk_Entry3BE
{
    void (Unk_Entry3BE::*m_fn)();
    Unk_main_flow_003A84CC_A0 *m_node;
    u8 m_0C[0xC];
    s32 m_18;              // nonzero: run only while the face motion is off
    u8 m_1C[0x4];
};

// the object the updater reads its flags and morph list from
struct Unk_Owner3BE
{
    u8 m_00[0x78];
    u8 m_78[0xCC];
    u16 m_144;             // flag bits
};
#endif
