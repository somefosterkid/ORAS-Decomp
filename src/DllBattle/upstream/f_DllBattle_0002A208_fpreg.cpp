//@flags: fpreg
// from lovinitvernon/oras-decomp (CC0), src/DllBattle/unsorted/f_DllBattle_0002A208.cpp
// file: src/main/unsorted/_ZN3btl12BtlvUiMsgWin3vf4Ev__DllBattle_0x0002A208.cpp
#include "types.h"
#include "DllBattle/upstream/f_DllBattle_0002A208_classes.h"

//! DllBattle:0x0002A208 _ZN3btl12BtlvUiMsgWin3vf4Ev
extern "C" {
void f_DllBattle_00000240(u32, u32, s32, u32);
u32 f_DllBattle_00000968(void*);
void f_DllBattle_00000970(void*);
u32 f_DllBattle_00000978(void*);
void f_DllBattle_00000980(void*, u32);
void f_DllBattle_00000550(void*, u32);
void f_DllBattle_00000988(void*);
}
namespace btl {
void BtlvUiMsgWin::vf4() {
    if (!busy) {
        result = 2;
    } else {
        u32 state = stream->v5();
        if (state == 4) {
            if (mode == 1) {
                f_DllBattle_00000240(0x60000, 0, -1, 0);
            }
            Close(0, 1);
        } else {
            if (state == 2) {
                u32 kind = f_DllBattle_00000968(stream);
                if (kind == 2 || (IsAuto() && kind == 1)) {
                    if (++autoCount > 24) {
                        autoCount = 0;
                        f_DllBattle_00000970(stream);
                    }
                }
            }
            result = 0;
        }
        if (cursor != 0 && !f_DllBattle_00000978(cursor)) {
            if (state == 2 && f_DllBattle_00000968(stream) == 1) {
                f_DllBattle_00000980(cursor, 1);
            } else {
                f_DllBattle_00000980(cursor, 0);
            }
            if (mode == 1 && state == 0) {
                f_DllBattle_00000980(cursor, 1);
            }
            if (IsAuto()) {
                f_DllBattle_00000980(cursor, 0);
            }
        }
    }
    if (!busy && hideCount > 0 && --hideCount == 0) {
        f_DllBattle_00000550(unk_20, 0);
        unk_C9 = 0;
        Unk_Msg_Parts* parts = view->parts;
        if (!parts->scene->v92()) {
            parts->panel->SetDirty(1);
        }
    }
    if (cursor != 0) {
        f_DllBattle_00000978(cursor);
        f_DllBattle_00000988(cursor);
    }
}

}
