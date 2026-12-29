//@flags: fpreg
// from lovinitvernon/oras-decomp (CC0), src/DllBattle/unsorted/MenuMoves.cpp
#include "DllBattle/upstream/Menus.h"
#include "DllBattle/upstream/MenuMoves.h"

extern "C" {
extern const Unk_DllBattle_PlaceRow data_DllBattle_000D8FC0[];
extern const Unk_DllBattle_MoveRowB data_DllBattle_000D90A0[];
extern const u32 data_DllBattle_000D9384[];
extern const Unk_MenuButton data_DllBattle_000D9468[];
extern const Unk_DllBattle_MoveRow data_DllBattle_000D9528[];
extern const u32 data_DllBattle_000D9840[];
extern const Unk_MenuButton data_DllBattle_000D9924[];
extern const Unk_DllBattle_MoveRow data_DllBattle_000D99FC[];
extern const u32 data_DllBattle_00104D2C[];
extern const u32 data_DllBattle_00104D50[];
void f_DllBattle_00000958(Unk_DllBattle_LoadArgs_MenuMoves*, void*, u32, u32);
void* f_DllBattle_00000B70(void*, void*, const Unk_DllBattle_LoadArgs_MenuMoves*, u32, u32, u32);
void f_DllBattle_00000B78(void*, void*, u32);
void f_DllBattle_00000BA0(Unk_DllBattle_LoadArgs_MenuMoves*);
void f_DllBattle_00001720(void*, void*, u32, void*, u32, u32, u32, u32, u32, u32, void*);
void* f_DllBattle_000018B0(void*, void*, void*, void*, u32, const void*, u32, u32, const void*, u32, u32, u32);
bool f_DllBattle_00001BA8(void*);
u32 f_DllBattle_00001BB0(void*);
void* f_DllBattle_00001CA0(void*, void*, void*, u32, u32);
void f_DllBattle_000565E4(void*, void*, u32);
void f_DllBattle_000576A0(void*, void*);
void f_DllBattle_00057C44(void*, void*, u32);
void f_DllBattle_00057E3C(void*, void*);
void f_DllBattle_00057EE0(void*, void*);
void f_DllBattle_000995C0(void*);
void f_DllBattle_0009D734(void*);
void f_DllBattle_0009D968(void*);
}

static void Open(Unk_DllBattle_MoveMenu_MenuMoves* me, void* heap, void* files, void* place) {
    Unk_DllBattle_LoadArgs_MenuMoves load;
    f_DllBattle_00000958(&load, heap, 5, 1);
    me->file_F8 = f_DllBattle_00000B70(files, place, &load, 1, 1, 0x38);
    f_DllBattle_00000BA0(&load);
}

//! DllBattle:0x0009D56C f_DllBattle_0009D56C
extern "C" void f_DllBattle_0009D56C(Unk_DllBattle_MoveMenu_MenuMoves* me, void* given) {
    void* heap = me->heap;
    void* place = me->unk_18;
    void* files = me->files;
    if (given == 0) {
        Open(me, heap, files, place);
    } else {
        me->file_F8 = f_DllBattle_00001CA0(files, place, given, 1, 0x38);
        me->given_108 = given;
    }
    f_DllBattle_00000B78(files, me->file_F8, 0x10000);
    f_DllBattle_00057EE0(me, me->file_F8);
    f_DllBattle_000576A0(me, me->file_F8);
    f_DllBattle_00057E3C(me, me->file_F8);
    me->layout_F4 = f_DllBattle_000018B0(files, place, place, me->file_F8, 0x12, data_DllBattle_000D9384, 0x11, 0x87,
                                         data_DllBattle_00104D2C, 0, 0, 0);
    f_DllBattle_00057C44(me, me->layout_F4, 0x5A);
}

//! DllBattle:0x0009E810 f_DllBattle_0009E810
extern "C" void f_DllBattle_0009E810(Unk_DllBattle_MoveMenu_MenuMoves* me, void* given) {
    void* heap = me->heap;
    void* place = me->unk_18;
    void* files = me->files;
    if (given == 0) {
        Open(me, heap, files, place);
    } else {
        me->file_F8 = f_DllBattle_00001CA0(files, place, given, 1, 0x38);
        me->given_108 = given;
    }
    f_DllBattle_00000B78(files, me->file_F8, 0x10000);
    f_DllBattle_00057EE0(me, me->file_F8);
    f_DllBattle_000576A0(me, me->file_F8);
    f_DllBattle_00057E3C(me, me->file_F8);
    me->layout_F4 = f_DllBattle_000018B0(files, place, place, me->file_F8, 0x12, data_DllBattle_000D9840, 0x11, 0x87,
                                         data_DllBattle_00104D50, 0, 0, 0);
    f_DllBattle_00057C44(me, me->layout_F4, 0x5A);
}
