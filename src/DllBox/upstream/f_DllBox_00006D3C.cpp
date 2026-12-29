// from lovinitvernon/oras-decomp (CC0), src/DllBox/unsorted/f_DllBox_00006D3C.cpp
#include "DllBox/upstream/f_DllBox_00006D3C.h"
#include "DllBox/upstream/f_DllBox_00006D3C_classes.h"

//! DllBox:0x00006D3C f_DllBox_00006D3C
extern "C" u32 f_DllBox_000003C0(Unk_BoxPart* part);
extern "C" void f_DllBox_000003C8(u32 a0, u32 a1, s32 a2);
extern "C" void f_DllBox_00000298(void* allocation);
extern "C" u32 f_DllBox_00006D3C(Unk_BoxReplyOwner* task) {
    Unk_BoxReplyState* state = &task->state;  // needed for the match
    if (state->reply->done == 1) {
        u32 picked = f_DllBox_000003C0(state->reply->part);
        f_DllBox_000003C8(state->unk_0->unk_0, picked, state->cursor);
    }
    delete task->state.reply->part;
    if (task->state.reply != 0) {
        f_DllBox_00000298(task->state.reply);
        task->state.reply = 0;
    }
    return 0;
}

