#ifndef UNK_MAIN_RECORDCURSOR_003C4FF8_H
#define UNK_MAIN_RECORDCURSOR_003C4FF8_H
#include "types.h"
// Walks variable-length records; the size of a record comes from a table indexed by its kind (0x003C4FF8).
struct Unk_main_RecordKinds_003C4FF8 {
    u32 m_0;
    const s32 *m_sizes;
};

struct Unk_main_RecordHead_003C4FF8 {
    s32 m_kind;
    s32 m_4;
    u32 m_8;
    u32 m_c;
    u32 m_10;
    u8 m_14;
};

struct Unk_main_RecordCursor_003C4FF8 {
    u8 unk_0[0xc];
    const u8 *m_pos;
    u8 unk_10[0x14];
    const Unk_main_RecordKinds_003C4FF8 *m_kinds;
};
#endif
