//@flags: fpreg
// from lovinitvernon/oras-decomp (CC0), src/DllBattle/unsorted/f_DllBattle_0007B274.cpp
#include "DllBattle/upstream/f_DllBattle_0007B274.h"

extern "C" {
extern Unk_DllBattle_ViewStatus data_DllBattle_00109364;
void f_DllBattle_0007C058(Unk_DllBattle_ViewData* data);
u32 f_DllBattle_0000F9EC(void* voice, u8 kind);
}

static s32 W6(Unk_DllBattle_TurnText* text) {
    if (text->voice != 0) {
        if (f_DllBattle_0000F9EC(text->voice, text->voiceKind) == 0) {
            return 1;
        }
        text->voice = 0;
        return text->waiting;
    }
    return text->waiting;
}
//! DllBattle:0x0007B274 f_DllBattle_0007B274
extern "C" bool f_DllBattle_0007B274(Unk_DllBattle_View_f_DllBattle_0007B274* view) {
    data_DllBattle_00109364.Set(0xB87);
    if (W6(&view->data->text) == 0) {
        f_DllBattle_0007C058(view->data);
        return true;
    }
    return false;
}
