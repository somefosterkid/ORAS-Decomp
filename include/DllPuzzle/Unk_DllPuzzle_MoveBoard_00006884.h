#ifndef DLLPUZZLE_UNK_DLLPUZZLE_MOVEBOARD_00006884_H
#define DLLPUZZLE_UNK_DLLPUZZLE_MOVEBOARD_00006884_H
#include "types.h"

// Layout read from DllPuzzle 0x00006884; names are guesses.
struct Unk_DllPuzzle_Vec2_00006884 {
    f32 x;
    f32 y;
};

struct Unk_DllPuzzle_Mtx34_00006884 {
    f32 m[3][4];
};

struct Unk_DllPuzzle_Piece_00006884 {
    u8 m_state;
    s32 m_4;
    s32 m_8;
    s32 m_c;
    Unk_DllPuzzle_Mtx34_00006884 m_mtx10;
    Unk_DllPuzzle_Vec2_00006884 m_from40;
    Unk_DllPuzzle_Vec2_00006884 m_to48;
    Unk_DllPuzzle_Vec2_00006884 m_amp50;
    u32 unk_58;
    s32 m_5c;
    s32 m_60;
    u8 unk_64[0x10];
};

struct Unk_DllPuzzle_Timer_00006884 {
    s32 m_frame;
    s32 m_length;
    u32 unk_8;
};

struct Unk_DllPuzzle_Layouts_00006884 {
    u8 unk_0[0x34];
};

class Unk_DllPuzzle_Models_00006884 {
public:
    virtual void vf00(); virtual void vf04(); virtual void vf08(); virtual void vf0c();
    virtual void vf10(); virtual void vf14(); virtual void vf18(); virtual void vf1c();
    virtual void vf20(); virtual void vf24(); virtual void vf28(); virtual void vf2c();
    virtual void vf30(); virtual void vf34(); virtual void vf38(); virtual void vf3c();
    virtual void vf40(); virtual void vf44(); virtual void vf48(); virtual void vf4c();
    virtual void vf50(); virtual void vf54(); virtual void vf58(); virtual void vf5c();
    virtual void vf60(); virtual void vf64(); virtual void vf68(); virtual void vf6c();
    virtual void vf70(); virtual void vf74(); virtual void vf78(); virtual void vf7c();
    virtual void vf80(); virtual void vf84();
    virtual void vf88(s32 index, const Unk_DllPuzzle_Mtx34_00006884 *mtx);
};

struct Unk_DllPuzzle_MoveBoard_00006884 {
    u32 unk_0;
    Unk_DllPuzzle_Layouts_00006884 m_layouts4;
    u8 m_38;
    u8 unk_39[0xb];
    Unk_DllPuzzle_Models_00006884 *m_models44;
    u8 unk_48[0x3c];
    Unk_DllPuzzle_Piece_00006884 m_pieces84[47];
    u8 unk_15d0[0x68];
    u32 m_1638;
    u32 m_163c;
    u8 unk_1640[8];
    Unk_DllPuzzle_Timer_00006884 m_timers1648[3];
    u8 unk_166c[4];
    s32 m_1670;
    s32 m_1674;
};

struct Unk_DllPuzzle_PieceAnim_0000D0BC {
    u32 m_anim;
    u8 m_panes[5];
    u8 unk_9[3];
};
#endif
