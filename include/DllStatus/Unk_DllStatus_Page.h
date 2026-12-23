#ifndef INCLUDE_DLLSTATUS_UNK_DLLSTATUS_PAGE_H
#define INCLUDE_DLLSTATUS_UNK_DLLSTATUS_PAGE_H
#include "types.h"

// A status-screen page state machine (DllStatus 0x3BE4/0xCC2C family). Only the offsets are the game's;
// the names are guesses.

// The page's work data (this->m_1C).
struct Unk_DllStatus_PageWork {
    u8 m_00[0x18];
    void* m_18;      // passed to sub_004C5278 / sub_0034B2E8
    void* m_1C;
    u8 m_20[0x60];
    u16 m_80[4];     // one entry per selectable item
    s32 m_88;        // current item
    s32 m_8C;
    u8 m_90[0xC];
    u8 m_9C;
};

// The page's menu object (this->m_28); slot 7 (0x1C) is queried on every input.
class Unk_DllStatus_PageMenu {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual s32 IsBusy();
};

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
