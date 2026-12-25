#ifndef INCLUDE_DLLPUZZLE_PUZZLEPARTBOARD_H
#define INCLUDE_DLLPUZZLE_PUZZLEPARTBOARD_H

#include "types.h"
#include "DllPuzzle/Unk_DllPuzzle_vtable_0000F530.h"

struct Unk_main_Heap;
namespace gfl { namespace grp { class RenderTargetController; } }
// archive reader on the stack (opened by code.bin 0x0011CA2C, closed by 0x0036F060), 0x7c bytes
struct Unk_DllPuzzle_Arc {
    u8 unk_0[0x7c];
};
struct Unk_DllPuzzle_Kind {
    u8 m_0;
    u8 m_1;
};
struct Unk_DllPuzzle_Setup {
    Unk_main_Heap *m_0;
    u8 unk_4[0x8];
    s32 m_c;                   // archive number of the layout
    u8 unk_10[0xc];
    void *m_1c;                // layout system
    u8 unk_20[0xc];
    Unk_DllPuzzle_Kind *m_2c;
};
struct PuzzlePartBoard : Unk_DllPuzzle_vtable_0000F530_Poly {
    u8 unk_04[0x30];
    Unk_DllPuzzle_Setup *m_34;
    u8 unk_38[0x1600];
    gfl::grp::RenderTargetController *m_1638;
    gfl::grp::RenderTargetController *m_163c;
    s32 m_1640;                // layout resource
};

#endif
