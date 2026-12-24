#ifndef MAIN_UNK_00372204_TYPES_H
#define MAIN_UNK_00372204_TYPES_H
#include "types.h"
#include "Unk_TextureFileLoader_g6t996.h"

// Names are ours: only the layout and the use in 0x00372204 are the game's.
class Unk_00372204_Accessor {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void *GetResource(u32 type, const char *name, u32 *size);
};

typedef char Unk_00372204_Name[0x40];

struct Unk_00372204_Entry {
    u8 m_00[4];
    u32 *m_NameCount;                 // +0x4
    u8 m_08[4];
    Unk_00372204_Name *m_Names;       // +0xc
    u8 m_10[4];
    void *m_14;                       // +0x14, the source's accessor or the destination's object
    u8 m_18[0x28];
    u16 m_Capacity;                   // +0x40
    u16 m_Num;                        // +0x42
    u32 *m_Ids;                       // +0x44
};

struct Unk_00372204_Table {
    Unk_00372204_Entry *m_Entries;
    u32 m_Count;
    Unk_00372204_Entry *Get(u32 i) const { return i < m_Count ? &m_Entries[i] : 0; }
};

struct Unk_00372204_Data {
    u32 m_0;
    u32 m_4;
    u32 m_8;
    u32 m_C;
    Unk_00372204_Table *m_10;
};

struct Unk_00372204_Obj {
    Unk_00372204_Data *m_0;
};
#endif
