#ifndef INCLUDE_DLLPUZZLE_PUZZLEPARTBOARD_H
#define INCLUDE_DLLPUZZLE_PUZZLEPARTBOARD_H

#include "types.h"
#include "DllPuzzle/Unk_DllPuzzle_vtable_0000F530.h"

#include "main/Unk_main_0049F088.h"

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
    Unk_main_Heap13 *m_0;
    Unk_main_Heap13 *m_4;       // the second heap
    u8 unk_8[0x4];
    s32 m_c;                   // archive number of the layout
    u8 unk_10[0x4];
    void *m_14;                // handle of the effect tables
    u8 unk_18[0x4];
    void *m_1c;                // layout system
    u8 unk_20[0xc];
    Unk_DllPuzzle_Kind *m_2c;
};
struct PuzzleModelSys;             // draws the models of the board
// model object of the board: only the slots called are known
struct PuzzleBoardModel {
    virtual void vf0();
    virtual void vf1();            // deleting destructor
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual void vf17();
    virtual void vf18();
    virtual void vf19();
    virtual void vf20();
    virtual void vf21();
    virtual void vf22();
    virtual void vf23();
    virtual void vf24();
    virtual void vf25();
    virtual void vf26();
    virtual void vf27();
    virtual void vf28();
    virtual void vf29();
    virtual void vf30();
    virtual s32 vf31(s32 id);
    virtual void vf32();
    virtual void vf33();
    virtual void vf34(s32 handle, struct PuzzleBoardVec *out);
};
struct PuzzleBoardAnim {
    virtual void vf0();
    virtual void vf1();            // deleting destructor
};
struct PuzzleBoardVec {
    s32 m_0[3];
};
struct PuzzleBoardSlot {           // 0x18 bytes
    PuzzleBoardModel *m_0;
    PuzzleBoardAnim *m_4;
    void *m_8;
    u8 unk_c[0xc];
};
struct PuzzleBoardNode {           // 0x74 bytes
    u8 m_0;
    s32 m_4;
    s32 m_8;
    u8 m_c;
    s32 m_10;
    s32 m_14;
    s32 m_18;
    PuzzleBoardVec m_1c;
    s32 m_28;
    u8 unk_2c[0x1c];
    s32 m_48;
    s32 m_4c;
    s32 m_50;
    u8 unk_54[0x10];
    u32 m_64[4];
};
// node tables of the three board sizes
struct PuzzleBoardNodeTable {
    u32 m_0[3][48];
    u32 m_240[3][48][4];
};
struct PuzzlePartBoard : Unk_DllPuzzle_vtable_0000F530_Poly {
    u8 unk_04[0x30];
    Unk_DllPuzzle_Setup *m_34;
    u8 unk_38[0x4];
    PuzzleModelSys *m_3c;
    u8 unk_40[0x4];
    PuzzleBoardSlot m_44[2];
    u8 unk_74[0x4];
    PuzzleBoardNode m_78[48];
    gfl::grp::RenderTargetController *m_1638;
    gfl::grp::RenderTargetController *m_163c;
    s32 m_1640;                // layout resource
};

#endif
