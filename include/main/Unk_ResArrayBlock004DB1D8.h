#ifndef INCLUDE_MAIN_UNK_RESARRAYBLOCK_004DB1D8_H
#define INCLUDE_MAIN_UNK_RESARRAYBLOCK_004DB1D8_H
#include "types.h"
#include "Vec3.h"
// Resource blocks whose tables hold offsets from the block's own start, and the list of loaded blocks that is searched
// (code.bin 0x004DB1D8, 0x004D551C and their sisters; names are guesses). A table is itself at an offset from the
// block, its count is a signed halfword.
extern "C" void sub_00126174(s32, s32, s32);   // return-only (inlined by the linker): the out-of-range report

struct Unk_ResArrayBlock004DB1D8;

struct Unk_ResItem004DB1D8 {
    u32 m_id;           // the block's id in the high halfword
    s32 m_04;
    s32 m_08;
    s32 m_0C;
    s32 m_10;
    u8 m_14[0x2C];
    Unk_ResArrayBlock004DB1D8 *m_owner40;      // set on the items of table 0x1C
    Unk_ResArrayBlock004DB1D8 *m_owner44;      // set on the items of table 0x14
};

struct Unk_ResArrayBlock004DB1D8 {
    u32 m_id;
    f32 m_04;
    s16 m_count08;
    s16 m_count0A;
    s16 m_count0C;
    s16 m_count0E;
    s16 m_count10;
    s16 m_12;
    s32 m_table14;      // offset of the first table
    s32 m_table18;      // offset of a table
    s32 m_table1C;      // offset of the second table
    s32 m_table20;      // offset of a table
    s32 m_table24;      // offset of the third table

    void *At(s32 offset) { return reinterpret_cast<u8 *>(this) + offset; }
    Unk_ResItem004DB1D8 *Item(s32 tableOffset, s32 count, u32 i) {
        s32 *table = static_cast<s32 *>(At(tableOffset));
        Unk_ResItem004DB1D8 *item = 0;
        if (static_cast<u32>(count) > i) {
            item = static_cast<Unk_ResItem004DB1D8 *>(At(table[i]));
        } else {
            sub_00126174(0, 0, 0);
        }
        return item;
    }
    // as Item, with the two returns the searches need (Find08, Find0C)
    Unk_ResItem004DB1D8 *Probe(s32 tableOffset, s32 count, u32 i) {
        s32 *table = static_cast<s32 *>(At(tableOffset));
        Unk_ResItem004DB1D8 *none = 0;
        if (static_cast<u32>(count) <= i) {
            sub_00126174(0, 0, 0);
            return none;
        }
        return static_cast<Unk_ResItem004DB1D8 *>(At(table[i]));
    }
    Unk_ResItem004DB1D8 *Probe08(u32 i) { return Probe(m_table14, m_count08, i); }
    Unk_ResItem004DB1D8 *Probe0C(u32 i) { return Probe(m_table1C, m_count0C, i); }
    Unk_ResItem004DB1D8 *Item08(u32 i) { return Item(m_table14, m_count08, i); }
    Unk_ResItem004DB1D8 *Item0A(u32 i) { return Item(m_table18, m_count0A, i); }
    Unk_ResItem004DB1D8 *Item0C(u32 i) { return Item(m_table1C, m_count0C, i); }
    Unk_ResItem004DB1D8 *Item0E(u32 i) { return Item(m_table20, m_count0E, i); }
    Unk_ResItem004DB1D8 *Item10(u32 i) { return Item(m_table24, m_count10, i); }
    Unk_ResItem004DB1D8 *Find08(u32 id) {
        for (s32 i = 0; i < m_count08; i++) {
            Unk_ResItem004DB1D8 *item = Probe08(i);
            if (item->m_id == id) {
                return item;
            }
        }
        return 0;
    }
    Unk_ResItem004DB1D8 *Find0C(u32 id) {
        for (s32 i = 0; i < m_count0C; i++) {
            Unk_ResItem004DB1D8 *item = Probe0C(i);
            if (item->m_id == id) {
                return item;
            }
        }
        return 0;
    }
};

// one loaded block and where it sits
struct Unk_ResEntry004DB1D8 {
    Unk_ResArrayBlock004DB1D8 *m_source;
    Unk_ResArrayBlock004DB1D8 *m_block;
    Vec3 m_pos;
};

// one remembered lookup
struct Unk_ResCache004DB1D8 {
    Unk_ResEntry004DB1D8 *m_entry;
    u32 m_id;
    s32 m_type;
    Unk_ResItem004DB1D8 *m_item;
};

// the result of a ray search through the list (also the record kept while searching)
struct Unk_ResHit004DB1D8 {
    s32 m_00;
    s32 m_04;
    f32 m_08;
    f32 m_0C;
};

struct Unk_ResList004DB1D8 {
    virtual void Unk_00();
    virtual void Unk_04();
    virtual void Unk_08();
    virtual void Unk_0C();
    virtual void Unk_10();
    virtual void Unk_14();
    virtual void Unk_18(f32 *out0C, f32 *out08, s32 flag, f32 a, f32 b, s32 value);
    u32 m_count;
    Unk_ResEntry004DB1D8 *m_entries;
    // the last 32 places worked out by 0x004D74F8 and their frames, filled round robin by 0x003C8E84
    Unk_ResHit004DB1D8 m_places[32];     // 0x00C
    Vec3 m_placePos[32];                 // 0x20C
    Vec3 m_placeUp[32];                  // 0x38C
    Vec3 m_placeSide[32];                // 0x50C
    Vec3 m_placeDir[32];                 // 0x68C
    s32 m_placeNext;                     // 0x80C
    Unk_ResCache004DB1D8 m_cache[32];    // the last lookups, filled round robin
    s32 m_cacheNext;

    // type 4 only: the items of table 0x24
    bool Cached(u32 id, Unk_ResItem004DB1D8 **out) {
        for (u32 i = 0; i < 32; i++) {
            if (m_cache[i].m_entry != 0 && m_cache[i].m_id == id && m_cache[i].m_type == 4) {
                if (out != 0) {
                    *out = m_cache[i].m_item;
                }
                return true;
            }
        }
        return false;
    }
    void Remember(Unk_ResEntry004DB1D8 *entry, Unk_ResItem004DB1D8 *item, s32 type) {
        m_cache[m_cacheNext].m_entry = entry;
        m_cache[m_cacheNext].m_item = item;
        m_cache[m_cacheNext].m_id = item->m_id;
        m_cache[m_cacheNext].m_type = type;
        m_cacheNext = (m_cacheNext + 1) % 32;
    }
};
#endif
