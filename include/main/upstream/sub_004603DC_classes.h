#ifndef INCLUDE_MAIN_UPSTREAM_SUB_004603DC_CLASSES_H
#define INCLUDE_MAIN_UPSTREAM_SUB_004603DC_CLASSES_H

// from lovinitvernon/oras-decomp (CC0): the classes of sub_004603DC.cpp; names are guesses
#include "types.h"

extern "C" s32 sub_00100218(const void* a, const void* b, u32 size);
struct Unk_HistoryId {
    u8 bytes[0x12];
    bool IsSame(const Unk_HistoryId& other) const { return sub_00100218(this, &other, sizeof(*this)) == 0; }
};

struct Unk_Lock {
    u8 bytes[0xD];
};

struct Unk_HistoryName {
    u8 bytes[0x81];
    bool IsSame(const Unk_HistoryName& other) const { return sub_00100218(this, &other, sizeof(*this)) == 0; }
};

struct Unk_HistoryEntry {
    Unk_HistoryId id;
    Unk_HistoryName name;
    u32 kind;
};

struct Unk_History {
    u32 unk_0;
    u32 unk_4;
    Unk_HistoryEntry entries[5];
    u32 kinds;
    Unk_Lock lock;
    bool closed;
};

extern "C" {
void sub_00160294(void* lock);
void sub_0016035C(void* lock);
}
// Holds the list's lock for as long as it lives.
struct Unk_Guard {
    Unk_Lock& lock;
    Unk_Guard(Unk_Lock& with) : lock(with) { sub_00160294(&lock); }
    ~Unk_Guard() { sub_0016035C(&lock); }
};


#endif
