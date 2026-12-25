#ifndef G6_UNK_MAIN_TOUCHBUTTON_0034C3F8_H
#define G6_UNK_MAIN_TOUCHBUTTON_0034C3F8_H
#include "types.h"

// A button driven by the touch panel: 0x0034C3F8 is its update. Names are guesses.
struct Unk_DllBattle_Obj8;

struct Unk_main_TouchButton_0034C3F8_Listener {
    virtual void OnPush(s32 id);
    virtual void OnLongPush(s32 id);
    virtual void OnCancel(s32 id);
    virtual void OnDecide(s32 id);
};

struct Unk_main_TouchButton_0034C3F8 {
    u8 m_pad_0[4];
    s32 m_id;                    // +0x4
    Unk_DllBattle_Obj8 *m_pane;  // +0x8
    u8 m_pad_c[4];
    s32 m_10;
    s32 m_14;
    u8 m_pad_18[8];
    s32 m_20;
    u8 m_pad_24[0xc];
    Unk_main_TouchButton_0034C3F8_Listener *m_listener;  // +0x30
    u8 m_34;
    u8 m_35;
    u8 m_pad_36[2];
    u32 m_count;                 // +0x38
    u32 m_limit;                 // +0x3c
    u8 m_pad_40[6];
    u8 m_46;
    u8 m_state;                  // +0x47
    bool m_pushed;               // +0x48
    u8 m_49;
    bool m_cancelled;            // +0x4a
    bool m_longPushed;           // +0x4b
    u16 m_x;                     // +0x4c
    u16 m_y;                     // +0x4e
};

#endif
