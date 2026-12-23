#ifndef DLLBATTLE_BTLBUTTONLAYOUT_H
#define DLLBATTLE_BTLBUTTONLAYOUT_H

#include "types.h"
#include "Vec3.h"

// The button tables of the battle panels, read from the game's data (the class and member names are guesses).

// one button of a panel: the pane and its animations; an unused button is a copy of the panel's empty button
struct BtlPanelButton {
    u8 m_used;
    u8 m_slot;
    u8 m_02;
    u8 m_03;
    s32 m_pane;
    s32 m_08;
    s32 m_0C;
    s32 m_10;
    u16 m_14;
    u16 m_16;
};

// where the cursor goes from one button (one target button for each direction)
struct BtlPanelButtonMove {
    s32 m_from;
    u8 m_to[4];
};

// a panel with COUNT buttons and the return button
template <int COUNT>
struct BtlButtonLayout {
    u8 m_order[8];
    BtlPanelButton m_buttons[COUNT + 1];
    BtlPanelButtonMove m_moves[COUNT + 1];
};

typedef BtlButtonLayout<8> BtlButtonLayout8;
typedef BtlButtonLayout<10> BtlButtonLayout10;

// the constant tables of the three panel groups, in the order of the game's data: the pane and message numbers of a
// group (read by the panels' own functions), then its empty button
struct BtlButtonConsts {
    s32 m_commandNumbers[73];
    BtlPanelButton m_commandEmpty;
    s32 m_targetNumbers[101];
    BtlPanelButton m_targetEmpty;
    s32 m_itemNumbers[71];
    BtlPanelButton m_itemEmpty;
};

// a scale: 1 without arguments; the two-float constructor is out of line (src/DllBattle/removed/BtlScale.cpp)
struct BtlScale {
    f32 x;
    f32 y;

    BtlScale() {
        x = 1.0f;
        y = 1.0f;
    }
    BtlScale(f32 x_, f32 y_);
};

// where a panel object is shown
struct BtlPlacement {
    Vec3Init m_pos;
    BtlScale m_scale;
    Vec3Init m_rot;
    s32 m_20;
};

// two scales, the first smaller
struct BtlScalePair {
    BtlScale m_small;
    BtlScale m_full;
};

#endif
