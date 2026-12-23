#ifndef INCLUDE_SAVEBLOCK_H
#define INCLUDE_SAVEBLOCK_H
#include "types.h"

// one saved entry: a key and two 16-bit values
struct SaveBlockEntry {
    u32 key;
    u16 idx;
    u16 sum;
};

// the block header the save data object points at (+0x4): two flag words, a magic, 0x3A entries
struct SaveBlock {
    u32 m_00;
    u32 m_04;
    u64 m_flagA;  // +0x8
    u64 m_flagB;  // +0x10
    u32 m_magic;  // +0x18: 0x42454546 when filled, 0 when empty
    SaveBlockEntry m_entries[0x3A];  // +0x1C
    u64 m_trash;  // +0x1F0: the value m_flagB had before the last renewal (log: "SecureValue:trash")
};

// a source object of the save data: two virtual getters at +0xC / +0x10
class SaveItem {
public:
    virtual ~SaveItem();
    virtual void vf2();
    virtual u32 GetA();  // slot 3
    virtual u32 GetB();  // slot 4
};
#endif
