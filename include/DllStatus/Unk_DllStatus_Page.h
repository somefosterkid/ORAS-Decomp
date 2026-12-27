#ifndef INCLUDE_DLLSTATUS_UNK_DLLSTATUS_PAGE_H
#define INCLUDE_DLLSTATUS_UNK_DLLSTATUS_PAGE_H
#include "types.h"
#include "Unk_main_vtable_005DD480.h"
#include "DllStatus/Unk_DllStatus_vtable_000113F8.h"

// A status-screen page state machine (DllStatus 0x3BE4/0xCC2C family). Only the offsets are the game's;
// the names are guesses.

class Unk_main_Sheet0034CE9C;

struct Unk_DllStatus_PageItem {
    f32 m_0;                          // x
    f32 m_4;                          // y
    f32 m_8;                          // z
};

// The page's work data (this->m_1C).
struct Unk_DllStatus_PageWork {
    Unk_main_vtable_005DD480 m_layout;  // +0x0, the layout holder
    u8 unk_14[4];
    Unk_main_Sheet0034CE9C* m_18;      // passed to sub_004C5278 / sub_0034B2E8
    class Unk_DllStatus_PageList* m_1C;  // order of the items
    Unk_DllStatus_PageItem m_20[4];  // +0x20
    Unk_DllStatus_PageItem m_50[4];
    u16 m_80[4];     // one entry per selectable item
    s32 m_88;        // current item
    s32 m_8C;
    s32 m_90;
    f32 m_94;       // the m_4 of the item chosen
    class Unk_DllStatus_PageCursor* m_98;
    s8 m_9C;
};

// The page's menu object (this->m_28); slot 7 (0x1C) is queried on every input.
// the touch bar view both pages drive (vf7 is true while it is busy)
typedef Unk_DllStatus_vtable_000113F8 Unk_DllStatus_PageMenu;

// The next state of a page (two words, copied as one value).
struct Unk_DllStatus_PageNext {
    s32 m_0;
    s32 m_4;
};

struct Unk_DllStatus_Page {
    u8 m_00[0x10];
    u8 m_10[0xC];                     // input object, address passed to sub_004C6564
    Unk_DllStatus_PageWork* m_1C;
    u8 m_20;                          // result code
    u8 m_21;
    u16 m_22;
    s8 m_24;
    s8 m_25;
    u8 m_26[2];
    Unk_DllStatus_PageMenu* m_28;
    Unk_DllStatus_PageNext m_2C;
    s32 m_34;                         // sequence step

    s32 SetNext(const Unk_DllStatus_PageNext& n)
    {
        m_2C = n;
        m_34 = 0;
        return 0;
    }
    s32 Update3BE4();
    s32 Update4070();
    s32 Update4874();
    s32 UpdateCC2C();
    s32 UpdateD8BC();
    s32 UpdateD0B8();
};

#endif
