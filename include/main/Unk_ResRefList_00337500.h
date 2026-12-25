#ifndef INCLUDE_MAIN_UNK_RESREFLIST_00337500_H
#define INCLUDE_MAIN_UNK_RESREFLIST_00337500_H

#include "types.h"

// a file block with a counted table of self-relative offsets to resource references, and its holder
struct Unk_ResRefListData_00337500 {
    u8 unk_0[0x10];
    s32 m_count;
    s32 m_offTable;
};
struct Unk_ResRefList_00337500 {
    Unk_ResRefListData_00337500 *m_data;
};

#endif
