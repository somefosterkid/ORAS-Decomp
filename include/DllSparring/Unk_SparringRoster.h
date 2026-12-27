#ifndef DLLSPARRING_UNK_SPARRINGROSTER_H
#define DLLSPARRING_UNK_SPARRINGROSTER_H

#include "types.h"

// Names and fields are guesses; only offsets are from the binary.
struct Unk_SparringSlot {      // 0x14 bytes
    u16 m_ids[3];
    u8 m_pad06[0xE];
};

struct Unk_SparringData {
    u8 m_pad00[0x5B4];
    Unk_SparringSlot m_first[10];   // +0x5B4
    Unk_SparringSlot m_second[10];  // +0x67C
};

struct Unk_SparringList;

struct Unk_SparringHost {
    u8 m_pad00[0x144];
    Unk_SparringList* m_list;       // +0x144
};

struct Unk_SparringObj {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
    virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31();
    virtual void v32(); virtual s32 v33(); virtual void v34(); virtual s32 v35();
    virtual void v36();
    virtual void v37(); // +0x94
};

struct Unk_SparringEntry {      // 0x14 bytes
    u32 m_key;      // +0x00
    u32 m_04;
    u32 m_sub;      // +0x08
    u8 m_active;    // +0x0C
    u8 m_pad0D[3];
    Unk_SparringObj* m_obj; // +0x10
};

struct Unk_SparringTable {
    Unk_SparringEntry* m_entries;   // +0x00
    s32 m_count;                    // +0x04
    u8 m_pad08[4];
    s32* m_capacity;                // +0x0C, per key
    s32* m_counts;                  // +0x10
    u8 m_used[1];                   // +0x14, indexed by Unk_SparringObj::v35()
    Unk_SparringObj* find(u32 key, u32 sub);
    void release(u32 key, u32 a, u32 b);
};

#endif
