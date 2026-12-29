//@flags: fpreg
// from lovinitvernon/oras-decomp (CC0), src/DllBattle/unsorted/f_DllBattle_00078968.cpp
// file: src/main/unsorted/f_DllBattle_00078968__DllBattle_0x00078968.cpp
// The same shape as DllBattle:0x0003BFE0 with other constants or offsets; type and field names are guesses.
#include "types.h"
#include "DllBattle/upstream/f_DllBattle_00078968_classes.h"

//! DllBattle:0x00078968 f_DllBattle_00078968
extern Unk_ViewStatus_f_DllBattle_00078968 data_DllBattle_00109364;
extern "C" void f_DllBattle_000A6084(void* panel, u8 a, u16 b);
extern "C" void f_DllBattle_0005D648(void* tasks, void* panel, u32 a, u32 b, u32 c, u32 d);
static void Start(void* panel, u8* scene, u32 none) {
    u32 kind = none;  // needed for the match
    f_DllBattle_0005D648(scene + 0x3DC, panel, none, kind, kind, kind);
}

extern "C" void f_DllBattle_00078968(Unk_View_f_DllBattle_00078968* view, u8 a, u16 b) {
    data_DllBattle_00109364.Set(0xB68);
    if (!view->IsSkipping()) {
        f_DllBattle_000A6084(view->parts.panel, a, b);
        Start(view->parts.panel, view->parts.scene, 0);
    }
}

