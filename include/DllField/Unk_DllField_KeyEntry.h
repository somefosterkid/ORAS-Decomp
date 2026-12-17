#ifndef UNK_DLLFIELD_KEYENTRY_H
#define UNK_DLLFIELD_KEYENTRY_H

#include "types.h"
#include "main/ListNode.h"

// A 16 byte key (compared by DllField 0x000006D8).
struct Unk_DllField_Key {
    u8 m_bytes[0x10];
};

// First 0x14 bytes of a keyed entry: the key and a word of packed sizes/flags (only the offsets and bit positions are the game's).
struct Unk_DllField_KeyEntryHead {
    Unk_DllField_Key m_key;
    u32 m_size : 29;
    u32 m_bit29 : 1;
    u32 m_bit30 : 1;
    u32 m_bit31 : 1;
};

// The entry as the field's keyed list holds it: the list node follows the head at +0x14.
struct Unk_DllField_KeyEntry : Unk_DllField_KeyEntryHead, nn::nex::ListNode {
};

#endif
