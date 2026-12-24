#ifndef UNK_DLLFIELD_000A6C08_H
#define UNK_DLLFIELD_000A6C08_H
#include "types.h"
#include "DllField/Unk_DllField_000A5858.h"
// the object of DllField:0x000A6C08: the A5858 record with two further bytes. Names unknown.
struct Unk_DllField_A6C08_Self : public Unk_DllField_A5858_Self {
    u8 m_18[0x24 - 0x18];
    u8 m_24;
    u8 m_25[0xF6 - 0x25];
    u8 m_F6;
};
#endif
