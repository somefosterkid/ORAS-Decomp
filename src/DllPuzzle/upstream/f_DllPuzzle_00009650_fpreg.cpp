//@flags: fpreg
// from lovinitvernon/oras-decomp (CC0), src/DllPuzzle/unsorted/f_DllPuzzle_00009650.cpp
#include "DllPuzzle/upstream/f_DllPuzzle_00009650.h"

extern const Unk_DllPuzzle_Kinds data_DllPuzzle_0000D000;

extern "C" {
void* f_DllPuzzle_000002C8(void* a0);
void f_DllPuzzle_00000940(void* a0, u32 a1);
void f_DllPuzzle_00000948(void* a0, u32 a1);
void* f_DllPuzzle_00000288(u32 a0, void* a1);
void* f_DllPuzzle_00000950(void* a0, void* a1, u32 a2, const Unk_DllPuzzle_ViewSetup* a3);
void* f_DllPuzzle_00000958(void* a0, const Unk_DllPuzzle_Kind_f_DllPuzzle_00009650* a1, void* a2, u32 a3);
const void* f_DllPuzzle_00000960(u32 a0);
void* f_DllPuzzle_00000968(void* a0, const void* a1, u32 a2, void* a3, u32 a4, u32 a5);
void* f_DllPuzzle_00000970(void* a0, void* a1);
void* f_DllPuzzle_00000978(void* a0);
void f_DllPuzzle_000092E0(Unk_DllPuzzle_Puzzle* a0);
void* f_DllPuzzle_00000980(void* a0);
void f_DllPuzzle_00009534(Unk_DllPuzzle_Puzzle* a0);
void* f_DllPuzzle_000001C8(void* a0);
void* f_DllPuzzle_00000988(void* a0);
void f_DllPuzzle_00000990(void* a0, void* a1, u32 a2, void* a3, u32 a4);
}
//! DllPuzzle:0x00009650 f_DllPuzzle_00009650
static inline void* MakeView(Unk_DllPuzzle_Puzzle* puzzle) {
    Unk_DllPuzzle_ViewSetup setup;
    setup.unk_0 = 0x200;
    void* view = f_DllPuzzle_00000288(0x6C, puzzle->unk_0);
    if (view != 0) {
        view = f_DllPuzzle_00000950(view, puzzle->unk_8, puzzle->unk_C.unk_0, &setup);
    }
    return view;
}

static inline void* MakeKind(Unk_DllPuzzle_Puzzle* puzzle) {
    Unk_DllPuzzle_Kind_f_DllPuzzle_00009650 kind = data_DllPuzzle_0000D000.unk_8;
    void* made = f_DllPuzzle_00000288(4, puzzle->unk_0);
    if (made != 0) {
        made = f_DllPuzzle_00000958(made, &kind, puzzle->unk_8, puzzle->unk_C.unk_0);
    }
    return made;
}

extern "C" Unk_DllPuzzle_Puzzle* f_DllPuzzle_00009650(Unk_DllPuzzle_Puzzle* puzzle, void* heap, void* a2, void* a3, const Unk_DllPuzzle_From from) {
    puzzle->unk_0 = heap;
    puzzle->unk_4 = a2;
    puzzle->unk_8 = a3;
    puzzle->unk_C = from.unk_0;
    puzzle->unk_14 = from.unk_8;
    puzzle->unk_18 = 0;
    puzzle->unk_1C = 0;
    puzzle->unk_20 = 0;
    puzzle->unk_24 = 0;
    puzzle->unk_2C = from.unk_C;
    puzzle->unk_30 = 0;
    puzzle->unk_34 = 0;
    puzzle->unk_38 = false;
    puzzle->unk_3C.Set(0, 2);
    f_DllPuzzle_00000940(f_DllPuzzle_000002C8(puzzle->unk_14), puzzle->unk_C.unk_0);
    f_DllPuzzle_00000948(puzzle->unk_8, puzzle->unk_C.unk_0);
    puzzle->unk_18 = MakeView(puzzle);
    puzzle->unk_1C = MakeKind(puzzle);
    void* made = f_DllPuzzle_00000288(0x28, puzzle->unk_0);
    if (made != 0) {
        made = f_DllPuzzle_00000968(made, f_DllPuzzle_00000960(8), 0x69, puzzle->unk_0, 1, 5);
    }
    puzzle->unk_20 = made;
    made = f_DllPuzzle_00000288(0x28, puzzle->unk_0);
    if (made != 0) {
        made = f_DllPuzzle_00000970(made, puzzle->unk_0);
    }
    puzzle->unk_24 = made;
    made = f_DllPuzzle_00000288(0x54, puzzle->unk_0);
    if (made != 0) {
        made = f_DllPuzzle_00000978(made);
    }
    puzzle->unk_30 = made;
    f_DllPuzzle_000092E0(puzzle);
    made = f_DllPuzzle_00000288(0xB0, puzzle->unk_0);
    if (made != 0) {
        made = f_DllPuzzle_00000980(made);
    }
    puzzle->unk_34 = made;
    f_DllPuzzle_00009534(puzzle);
    void* manager = f_DllPuzzle_000001C8(puzzle->unk_14);
    made = f_DllPuzzle_00000288(0x68, puzzle->unk_0);
    if (made != 0) {
        made = f_DllPuzzle_00000988(made);
    }
    puzzle->unk_28 = made;
    f_DllPuzzle_00000990(made, puzzle->unk_8, puzzle->unk_C.unk_0, manager, puzzle->unk_14->unk_1C);
    return puzzle;
}
