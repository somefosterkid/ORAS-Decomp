//@flags: fpreg
// from lovinitvernon/oras-decomp (CC0), src/DllHologramMail/unsorted/f_DllHologramMail_00007F00.cpp
// file: src/main/unsorted/f_DllHologramMail_00007F00__DllHologramMail_0x00007F00.cpp
#include "types.h"
#include "DllHologramMail/upstream/f_DllHologramMail_00007F00.h"
//! DllHologramMail:0x00007F00 f_DllHologramMail_00007F00
extern "C" {
void* f_DllHologramMail_00000AB0();
void f_DllHologramMail_00000AB8(void* a0, void* memory);
void f_DllHologramMail_000001C8(u32 a0);
void f_DllHologramMail_00000AC0(void* a0);
void f_DllHologramMail_00000328(void* a0);
}
static void SetState(Unk_DllHologramMail_MailView::Unk_MailState* view, s32 value) {
    view->unk_90 = value;
}
static void Reset(Unk_DllHologramMail_MailView* view) {
    u32 none = 0;
    SetState(view->state, none);
}
extern "C" void f_DllHologramMail_00007F00(Unk_DllHologramMail_MailProc* me) {
    Unk_DllHologramMail_MailView* view = me->view;
    if (view != 0) {
        Reset(view);
        if (view->unk_1C != 0) {
            view->unk_1C->Close(view->unk_18);
            void* memory = view->unk_1C->memory;
            delete view->unk_1C;
            if (memory != 0) {
                f_DllHologramMail_00000AB8(f_DllHologramMail_00000AB0(), memory);
            }
            view->unk_1C = 0;
        }
        f_DllHologramMail_000001C8(0x10);
        if (view->unk_14 != 0) {
            f_DllHologramMail_00000AC0(view->unk_14);
            if (view->unk_14 != 0) {
                f_DllHologramMail_00000328(view->unk_14);
                view->unk_14 = 0;
            }
        }
        if (me->view != 0) {
            delete me->view;
            me->view = 0;
        }
    }
}
