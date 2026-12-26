#ifndef INCLUDE_DLLPUZZLE_PUZZLEBOARD_H
#define INCLUDE_DLLPUZZLE_PUZZLEBOARD_H

#include "types.h"
#include "Unk_main_LytUtil.h"
namespace gfl { namespace grp { class RenderTargetController; } }
#include "DllPuzzle/PuzzleWidget.h"

struct PuzzleBoardEntry {
    u32 m_0;
    u8 m_4;
    u8 m_5[3];
};

struct PuzzleMenuSrc;
struct Unk_sub_004C5EC0_Arg0;
struct Unk_sub_0034785C_Arg0;
struct Unk_main_vtable_005DCC80_Target;
struct PuzzleBoard {
    u8 m_0[4];
    app::util::LytUtil m_4;
    PuzzleMenuSrc *m_c;
    u8 m_10[4];
    gfl::grp::RenderTargetController *m_14;
    u8 m_18;
    u8 m_19;
    u8 m_1a[2];
    s32 m_1c;
    s32 m_20;
    s8 m_24;
    s8 m_25;
    u8 m_26;
    u8 m_27[5];
    u8 m_2c;
    u8 m_2d[3];
    Unk_sub_0034785C_Arg0 *m_30[2];
    Unk_sub_004C5EC0_Arg0 *m_38;
    u8 m_3c[4];
    Unk_main_vtable_005DCC80_Target *m_40;
    s32 m_44;
    u8 m_48;
    u8 m_49;
    u8 m_4a;
};

#endif
