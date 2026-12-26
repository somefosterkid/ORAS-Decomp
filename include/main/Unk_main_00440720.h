#ifndef MAIN_UNK_MAIN_00440720_H
#define MAIN_UNK_MAIN_00440720_H
#include "main/Unk_main_Id.h"

// Names are guesses; only what sub_main_00440720 (code.bin 0x00440720) touches. m_c is the list's end node; the nodes are
// embedded 0x20 bytes into their entries.
struct Unk_main_00440720_Entry {
    u32 m_index;        // which m_used flag is the entry's
    u32 m_4;
    u8 m_kind;
    u8 m_9[7];
    Unk_main_Id m_10;
};

struct Unk_main_00440720 {
    s32 m_0;
    struct Unk_main_IdTable *m_4;
    s32 m_8;
    u8 *m_c;
    u8 m_10[0x198];
    u8 m_used[4];       // +0x1a8, one per entry; the count is not known
};

// An object found by its id, and the table that finds it: 256 lists by the id's low byte (0x00151CA4).
struct Unk_main_IdObject {
    u32 m_type;         // bits 24-30: the kind
    u8 m_4[0x40];
    u32 m_44;
    u64 m_48;
    u8 m_50[0x20];
    u32 m_70;
    u8 m_74[0x14];
    u32 m_88;
    u8 m_8c[0xc3 - 0x8c];
    u8 m_c3;            // 0x00440310: 0 = in use (guess)
    u8 m_c4[0xcc - 0xc4];
    u8 *m_link;         // +0xcc
};
struct Unk_main_IdBucket {
    s32 m_count;
    u8 *m_first;
    u8 *m_last;
};
struct Unk_main_IdTable : Unk_main_IdObject {
    u8 m_d0[0x10];
    Unk_main_IdBucket m_buckets[256];   // +0xe0
};

extern "C" s32 sub_main_0016BD98(Unk_main_IdObject *, Unk_main_Id *);
extern "C" Unk_main_IdObject *sub_main_00151CA4(Unk_main_IdTable *, Unk_main_Id *, u32);
extern "C" Unk_main_IdObject *sub_main_00151D10(Unk_main_IdTable *, Unk_main_Id *);
extern "C" s32 sub_main_0013F980(Unk_main_00440720 *, Unk_main_IdObject *, Unk_main_00440720_Entry *);

#endif
