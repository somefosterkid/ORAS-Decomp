#ifndef UNK_FILEFINDER_00417354_H
#define UNK_FILEFINDER_00417354_H

#include "types.h"
#include "Unk_PoolAlloc.h"

// The directory walker built on the caller's stack by sub_main_00417354 and torn down by sub_main_00417424.
// Only the open flag is read by callers; the name is a guess.
struct Unk_FileFinder_00417354 {
    u8 m_0[4];
    u8 m_4;  // nonzero when the directory is open
    u8 m_5[0x13];
    union {  // 8-byte aligned: the caller places the object at an 8-byte offset of its frame
        u64 m_18;
        s32 m_18s[2];
    };
    u8 m_20[0x8];
};

extern "C" {
void sub_main_00417354(Unk_FileFinder_00417354 *finder, Unk_PoolAlloc **alloc, u8 archive, const u16 *path,
                       s32 maxEntries);
bool sub_main_004172A0(Unk_FileFinder_00417354 *finder);             // steps to the next entry
bool sub_main_004E6848(Unk_FileFinder_00417354 *finder);             // the entry is a file
const u16 *sub_main_004E68F4(Unk_FileFinder_00417354 *finder);       // the entry's name
void sub_main_00417424(Unk_FileFinder_00417354 *finder);
}

// The same walker as a C++ object: opened by its constructor, closed on every way out of its block.
struct Unk_FileFinder_00417354_Object : Unk_FileFinder_00417354 {
    Unk_FileFinder_00417354_Object(Unk_PoolAlloc **alloc, u8 archive, const u16 *path, s32 maxEntries);  // 0x00417354
    ~Unk_FileFinder_00417354_Object();                                                                   // 0x00417424
};

#endif
