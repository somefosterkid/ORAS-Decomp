#ifndef INCLUDE_MAIN_UNK_MAIN_0039C3DC_H
#define INCLUDE_MAIN_UNK_MAIN_0039C3DC_H

#include "types.h"

// Value block written by sub_0039C3DC (+0x4). Names are guesses.
struct Unk_0039C3DC_Params {
    u32 m_00;
    f32 m_04;
    u8 m_pad8[0xC];
    bool m_14;                          // set for every item by sub_0039C45C
};

// Self-relative name string, 0 = none.
struct Unk_0039C3DC_Name {
    s32 m_offset;
    const char* Get() const {
        return m_offset ? reinterpret_cast<const char*>(this) + m_offset : 0;
    }
};

// Resource block: word 0 is the type-info bit set, the parameters sit at +0xC0.
struct Unk_0039C3DC_Res {
    u32 m_typeInfo;
    u8 m_pad4[8];
    Unk_0039C3DC_Name m_name;           // +0xC
    u8 m_pad10[0xB0];
    Unk_0039C3DC_Params m_C0;
};

inline Unk_0039C3DC_Res* Unk_0039C3DC_Cast(Unk_0039C3DC_Res* res) {
    if (res && (res->m_typeInfo & 0x40000006) != 0x40000006)
        res = 0;
    return res;
}

inline Unk_0039C3DC_Res* Unk_0039C3DC_Match(Unk_0039C3DC_Res* res) {
    if (res && (res->m_typeInfo & 0x40000006) == 0x40000006)
        return res;
    return 0;
}

struct Unk_0039C3DC_ResRef {
    Unk_0039C3DC_Res* m_p;
    explicit Unk_0039C3DC_ResRef(Unk_0039C3DC_Res* p) : m_p(Unk_0039C3DC_Match(p)) {}
    bool IsValid() const { return m_p != 0; }
    Unk_0039C3DC_Res* Ptr() const { return m_p; }
};

struct Unk_0039C3DC_Item {
    u8 m_pad0[8];
    Unk_0039C3DC_Res* m_res;            // +0x8
    u8 m_padC[0x174];
    Unk_0039C3DC_Params* m_180;         // +0x180
};

struct Unk_0039C3DC_List {
    u32 m_0;
    Unk_0039C3DC_Item** m_begin;        // +0x4
    Unk_0039C3DC_Item** m_end;          // +0x8
};

struct Unk_0039C3DC_Owner {
    u8 m_pad0[0x8C];
    Unk_0039C3DC_List* m_8C;
};

#endif
