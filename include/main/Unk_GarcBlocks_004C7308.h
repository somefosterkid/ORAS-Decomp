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
struct Unk_GarcEntryTable {
    u8 header[0xc];
    u8 data[1];  // per file: u32 bit mask, then one Unk_GarcSubEntry per set bit
};
// view of the accessor: +0x8 and +0xc point to the two tables
struct Unk_GarcAccessorView_004C7308 {
    void *vtable;
    void *m_4;
    const Unk_GarcOffsetTable *m_8;
    const Unk_GarcEntryTable *m_c;
};
#endif
