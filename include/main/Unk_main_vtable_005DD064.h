#ifndef MAIN_UNK_MAIN_VTABLE_005DD064_H
#define MAIN_UNK_MAIN_VTABLE_005DD064_H

#include "types.h"
#include "nw/lyt/Pane.h"

void sub_00126174(s32 a, s32 b, s32 c);  // trace call the linker removed

// The class and its fields are guesses: only the offsets are the game's.
class Unk_main_005DD064_Owned {
public:
    virtual ~Unk_main_005DD064_Owned();
};

// one entry of a menu: its text and what is shown beside it
struct Unk_main_005DD064_Cell {
    u8 unk_0[0xd];
    bool m_d;                          // +0x0d: shows the pane of slot 11
    u8 unk_e[2];
    u8 m_10;                           // +0x10: the entry is in use (its text is measured)
    u8 unk_11[3];
    Unk_main_005DD064_Owned* m_object14;  // the text
    s32 m_18;                          // +0x18: shows the pane of slot 10
};

struct Unk_main_005DD064_Size {
    u32 m_width;
    u32 m_height;
};

// where a menu starts and how it grows (0x00347AEC copies the four words)
struct Unk_main_005DD064_Place {
    s32 m_0;
    u8 m_4;        // columns grow to the left
    u8 m_5;        // rows grow upwards
    s16 m_x;
    s16 m_y;
    f32 m_width;   // the smallest width of an entry
};

// RTTI: app::tool::MenuWindow
class Unk_main_vtable_005DD064 {
public:
    virtual ~Unk_main_vtable_005DD064();

    u32 GetCellCount() const { return m_size14.m_width * m_size14.m_height; }
    __forceinline void CheckIndex(const u32 &index) const {
        if (m_size14.m_width * m_size14.m_height <= index) {
            sub_00126174(0, 0, 0);
        }
    }
    __forceinline bool IsCellUsed(u32 index) const { CheckIndex(index); return m_cells20[index].m_10 != 0; }
    __forceinline Unk_main_005DD064_Owned* GetText(u32 index) const { CheckIndex(index); return m_cells20[index].m_object14; }
    __forceinline bool HasIcon(u32 index) const { CheckIndex(index); return m_cells20[index].m_18 ? true : false; }
    __forceinline bool IsMarked(u32 index) const { CheckIndex(index); return m_cells20[index].m_d; }

    Unk_main_005DD064_Place m_place4;
    Unk_main_005DD064_Size m_size14;
    s32 m_1c;
    Unk_main_005DD064_Cell* m_cells20;
    s32 m_24;
    s32 m_28;
    u32 m_2c;      // the entry the cursor is on
    u8 m_30;       // an entry was decided on
    u8 m_31;
    u8 m_32;
    u8 m_33;       // shown
    s32 m_34;
    s32 m_38;
};

#endif
