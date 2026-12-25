#ifndef INCLUDE_UNK_MAIN_GARCBLOCKS_004C7308_H
#define INCLUDE_UNK_MAIN_GARCBLOCKS_004C7308_H
#include "types.h"
// archive tables read by the ArcFileAccessor slot 4 function (0x004C7308)
struct Unk_GarcOffsetTable {
    u8 header[0xc];
    u32 offsets[1];
};
struct Unk_GarcSubEntry {
    u32 start;
    u32 end;
    u32 length;
};
// one file of the entry table
struct Unk_GarcFileBlock {
    u32 mask;
    Unk_GarcSubEntry sub[1];
    // index of the sub entry of a bit among the set ones; 0 if the bit is not set
    u32 IndexOf(u32 bit) const {
        u16 n = 0;
        if (mask & (1 << bit)) {
            for (u16 i = 0; i < bit; i++) {
                if (mask & (1 << i)) {
                    n++;
                }
            }
        }
        return n;
    }
};
// head of the archive: +0x10 = start of the file data
struct Unk_GarcArchiveHeader {
    u8 header[0x10];
    u32 dataOffset;
};
struct Unk_GarcEntryTable {
    u8 header[0xc];
    u8 data[1];  // per file: u32 bit mask, then one Unk_GarcSubEntry per set bit
};
// view of the accessor: +0x8 and +0xc point to the two tables
struct Unk_GarcAccessorView_004C7308 {
    void *vtable;
    const Unk_GarcArchiveHeader *m_4;
    const Unk_GarcOffsetTable *m_8;
    const Unk_GarcEntryTable *m_c;
};
#endif
