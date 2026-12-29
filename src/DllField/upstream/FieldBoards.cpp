// from lovinitvernon/oras-decomp (CC0), src/DllField/unsorted/FieldBoards.cpp
#include "types.h"
#include "DllField/upstream/FieldBoards.h"
#include "DllField/upstream/FieldBoards_b.h"

extern "C" {
Unk_DllField_Context* f_DllField_00001048();
void f_DllField_00003688(Unk_DllField_Board64* a0, u32 a1, u32 a2);
void f_DllField_00003778(Unk_DllField_Board64* a0);
void f_DllField_00003B18(void* a0);
void f_DllField_00003E48(void* a0, u32 a1);
void f_DllField_0007412C(Unk_DllField_Card* a0, u32 a1, u32 a2, u32 a3);
void f_DllField_00072F8C(Unk_DllField_Note* a0);
void f_DllField_00008D54(Unk_DllField_Run* a0);
void f_DllField_00092B0C(Unk_DllField_Screen* a0);
void f_DllField_00009538(Unk_DllField_Run* a0);
}

static void UseBoth(Unk_DllField_Board64* board) {
    u32 second = board->unk_B64;
    f_DllField_00003688(board, 0, board->unk_B60);
    f_DllField_00003688(board, 1, second);
}

static void SetBoard(Unk_DllField_Board64* board, bool on) {
    if (on) {
        if (!board->unk_B7C) {
            UseBoth(board);
        }
        return;
    }
    if (board->unk_B7C) {
        UseBoth(board);
        f_DllField_00003778(board);
    }
}
//! DllField:0x00095C2C f_DllField_00095C2C
extern "C" s32 f_DllField_00095C2C(Unk_DllField_Script_FieldBoards_b* script, const s32* args) {
    Unk_DllField_ContextPart* part = f_DllField_00001048()->unk_C;
    SetBoard(part->unk_64, args[1] != 0);
    return 0;
}
