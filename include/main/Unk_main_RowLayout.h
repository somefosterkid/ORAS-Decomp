#ifndef INCLUDE_UNK_MAIN_ROWLAYOUT_H
#define INCLUDE_UNK_MAIN_ROWLAYOUT_H

#include "types.h"
#include "Vec3.h"

// Object laid out by 0x0035BB68: m_c rows, each row's model entry (m_8[ids[i]]) placed at a Vec3 the owner
// computes, the rows stepped down by m_28. Names are guesses; offsets are the game's (32-bit build).
struct Unk_main_RowEntry {
    u32 m_0;      // +0x0 model index (passed to 004C64BC / 004C9138)
    u8 unk_4[0x18];
};

struct Unk_main_RowNode {
    u8 unk_0[0x28];
    Vec3 m_28;    // +0x28 position
    u8 unk_34[0x83];
    u8 m_b7;      // +0xb7 flags (bits 4-5 cleared when placed)
};

class Unk_main_RowLayout;

// Draws the rows of the list; only the two slots the list calls are known.
class Unk_main_RowDrawer {
public:
    virtual void Select(s32 param, Unk_main_RowEntry *rows, s32 row, s32 pos);   // slot 0
    virtual void Slot1();
    virtual void Draw(s32 param, Unk_main_RowEntry *rows, u32 i, s32 item);      // slot 2
};

struct Unk_main_RowCallback {
    Unk_main_RowDrawer *m_0;
    s32 m_4;

    void Select(Unk_main_RowEntry *const &rows, s32 row, s32 pos) { m_0->Select(m_4, rows, row, pos); }
    void Draw(Unk_main_RowEntry *const &rows, u32 i, s32 item) { m_0->Draw(m_4, rows, i, item); }
};

extern u32 data_0057A6F0[2][4];  // frames a step takes, by (fast, speed level)

class Unk_main_RowLayout {
public:
    u8 unk_0[0x4];
    void *m_4;                   // +0x4 node set (004C9138)
    Unk_main_RowEntry *m_8;      // +0x8
    u32 m_c;                     // +0xc row count
    u32 m_10;                    // +0x10 item count
    u8 unk_14[0x4];
    s32 m_18;                    // +0x18 cursor position
    f32 m_1c;                    // +0x1c scroll position
    f32 m_20;                    // +0x20 base y
    u8 unk_24[0x4];
    f32 m_28;                    // +0x28 row step
    s32 m_2c;                    // +0x2c rows above the base
    u8 unk_30[0x14];
    Unk_main_RowCallback m_44;   // +0x44
    void *m_4c;                  // +0x4c animation owner
    void *m_50;                  // +0x50 cursor
    u8 unk_54[0x10];
    f32 m_64;                    // +0x64 last scroll position
    f32 m_68;                    // +0x68
    u8 m_6c;                     // +0x6c steps at this speed
    u8 m_6d;                     // +0x6d speed level
    s8 m_6e;                     // +0x6e scroll direction
    s8 m_6f;                     // +0x6f frames in this step
    s32 m_70;                    // +0x70
    u8 unk_74[0x10];
    u16 m_84;
    u16 m_86;
    u16 m_88;
    u16 m_8a;
    u8 unk_8c[0x8];
    s32 m_94;                    // +0x94 row of the cursor
    f32 m_98;                    // +0x98 scroll position of the step
    u8 unk_9c[0x1c];
    u8 m_b8;                     // +0xb8
    u8 unk_b9[0x3];
    s32 m_bc;                    // +0xbc row of the cursor after the step
    u8 unk_c0[0x10];
    s32 *m_d0;                   // +0xd0 row ids
    u8 m_d4;                     // +0xd4
    u8 m_d5;                     // +0xd5
    u8 m_d6;                     // +0xd6
    u8 unk_d7[0x5];
    u8 m_dc;                     // +0xdc fast scroll
    u8 unk_dd;
    u8 m_de;                     // +0xde

    u32 Period() const { return m_dc == 0 ? data_0057A6F0[0][m_6d] : data_0057A6F0[1][m_6d]; }
};

#endif
