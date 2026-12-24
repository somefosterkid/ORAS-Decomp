#ifndef UNK_BINARY_FILE_HEADER_H
#define UNK_BINARY_FILE_HEADER_H

#include "types.h"

// A binary file header with a table of typed block references (names are ours).
struct Unk_BlockReference {
    u16 m_typeId;
    u16 m_2;
    s32 m_offset;
    u32 m_size;
};

struct Unk_BinaryFileHeader {
    u8 m_0[0x10];
    u16 m_blockCount;
    u16 m_12;
    Unk_BlockReference m_blocks[1];

    const Unk_BlockReference *GetReference(u32 typeId) const {
        for (s32 i = 0; i < m_blockCount; i++) {
            if (m_blocks[i].m_typeId == typeId) {
                return &m_blocks[i];
            }
        }
        return 0;
    }

    const void *GetBlock(u32 typeId) const {
        const Unk_BlockReference *ref = GetReference(typeId);
        if (ref != 0 && ref->m_offset != 0) {
            return reinterpret_cast<const u8 *>(this) + ref->m_offset;
        }
        return 0;
    }
};

#endif
