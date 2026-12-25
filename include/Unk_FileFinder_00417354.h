#ifndef UNK_FILEFINDER_00417354_H
#define UNK_FILEFINDER_00417354_H

#include "types.h"
#include "Unk_PoolAlloc.h"
#include "main/Unk_main_Directory_00411E1C.h"

// The directory walker built on the caller's stack by sub_main_00417354 and torn down by sub_main_00417424.
// Only the open flag is read by callers; the name is a guess.
struct Unk_FileFinder_00417354 {
    Unk_FileFinder_00417354();  // 0x004173E8, nothing open yet
    Unk_PoolAlloc **m_alloc;
    u8 m_4;  // nonzero when the directory is open
    u8 m_5[3];
    u8 m_quiet;  // +0x8: no error report (2 until something is opened)
    u8 m_9[3];
    Unk_main_Directory_00411E1C m_dir;  // +0xC
    void *m_buffer;                     // +0x14
    union {  // 8-byte aligned: the caller places the object at an 8-byte offset of its frame
        u64 m_18;
        s32 m_18s[2];
    };
    s32 m_maxEntries;  // +0x20
    s32 m_count;       // +0x24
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
