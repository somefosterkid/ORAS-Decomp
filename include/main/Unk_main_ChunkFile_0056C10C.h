#ifndef UNK_MAIN_CHUNKFILE_0056C10C_H
#define UNK_MAIN_CHUNKFILE_0056C10C_H
#include "types.h"
#include "Unk_Rec12_0056C10C.h"
// The 24-byte header in front of a chunk, and the file object it is read through (0x0056C10C).
struct Unk_main_ChunkHeader_0056C10C {
    s32 m_0;
    Unk_Rec12_0056C10C m_4;
    u32 m_10;
    u32 m_size;
};

struct Unk_main_ChunkFile_0056C10C {
    u64 m_bucketBase;
    u32 m_bucketCount;
    void *m_bucketFile;
    u32 m_baseLow;
    u32 m_baseHigh;
    u32 m_18;
    void *m_file;

    u64 Base() const { return ((u64)m_baseHigh << 32) | m_baseLow; }
};
#endif
