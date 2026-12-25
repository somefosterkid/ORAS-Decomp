// An object whose first word is its kind (0x10000001, 0x10000002), dispatched through the per-kind function pairs at
// data_0062B14C and data_0062B154 (code.bin 0x00312598, 0x00312618). m_Flags is a one-word flag class returned by
// value from its operators: the game then reads the object pointer once for the load and once for the store.
#ifndef UNK_TYPEDOBJECT_00312598_H
#define UNK_TYPEDOBJECT_00312598_H
#include "types.h"

struct Unk_FlagBits {
    u32 m_Bits;
    Unk_FlagBits(u32 bits) : m_Bits(bits) {}
    Unk_FlagBits operator&(u32 bits) const { return Unk_FlagBits(m_Bits & bits); }
    Unk_FlagBits operator|(u32 bits) const { return Unk_FlagBits(m_Bits | bits); }
};

struct Unk_TypedObject {
    u32 m_Kind;
    u32 m_4[5];
    Unk_FlagBits m_Flags;
};

struct Unk_TypedObjectRef {
    Unk_TypedObject *m_Data;
};

#endif
