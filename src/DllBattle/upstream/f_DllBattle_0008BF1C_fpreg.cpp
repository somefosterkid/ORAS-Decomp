//@flags: fpreg
// from lovinitvernon/oras-decomp (CC0), src/DllBattle/unsorted/f_DllBattle_0008BF1C.cpp
// file: src/main/unsorted/f_DllBattle_0008BF1C__DllBattle_0x0008BF1C.cpp
#include "DllBattle/upstream/SceneCommands.h"
#include "DllBattle/upstream/f_DllBattle_0008BF1C.h"

extern "C" {
void* f_DllBattle_00000508(void* sheets, u32 index);
void* f_DllBattle_00000510(void* sheet, const char* name);
void* f_DllBattle_00000518(void* layout, void* pane);
Unk_DllBattle_Paint* f_DllBattle_00000528(void* pane);
void f_DllBattle_00001C90(Unk_Reader* in, void* to, u32 size, u32 count);
}

static void* FindPane(Unk_DllBattle_Sheet* sheet, const char* name) {
    void* found = f_DllBattle_00000510(f_DllBattle_00000508(sheet->file->sheets, sheet->index), name);
    void* layout = sheet->layout;
    return f_DllBattle_00000518(layout, found);
}

//! DllBattle:0x0008BF1C f_DllBattle_0008BF1C
extern "C" void f_DllBattle_0008BF1C(Unk_Reader* in, void* work, const Unk_CommandArgs* args) {
    Unk_DllBattle_SheetView* me = static_cast<Unk_DllBattle_SheetView*>(work);
    u32 slot = args->slot;
    s32 rgb[4];
    char name[20] = {0};
    f_DllBattle_00000578(in, &rgb[0], 1);
    f_DllBattle_00000578(in, &rgb[1], 1);
    f_DllBattle_00000578(in, &rgb[2], 1);
    f_DllBattle_00001C90(in, name, 16, 1);
    Unk_DllBattle_Sheet* sheet = me->sheets[slot];
    if (sheet != 0) {
        void* pane = FindPane(sheet, name);
        Unk_DllBattle_Colour colour = f_DllBattle_00000528(pane)->second;
        colour.r = rgb[0];
        colour.g = rgb[1];
        colour.b = rgb[2];
        f_DllBattle_00000528(pane)->second = colour;
    }
}
