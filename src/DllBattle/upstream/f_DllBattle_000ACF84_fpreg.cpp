//@flags: fpreg
// from lovinitvernon/oras-decomp (CC0), src/DllBattle/unsorted/f_DllBattle_000ACF84.cpp
#include "DllBattle/upstream/f_DllBattle_000ACF84.h"
#include "DllBattle/upstream/f_DllBattle_000ACF84_classes.h"

extern "C" {
void f_DllBattle_000001B8(void*);
void f_DllBattle_000016C0(void*, void*);
void f_DllBattle_000016C8(void*, void*);
void f_DllBattle_00029154(void*);
void f_DllBattle_0005BC68(void*);
void f_DllBattle_000A0CBC();
void f_DllBattle_000A0CD4();
}
//! DllBattle:0x000ACF84 f_DllBattle_000ACF84
template <class T>
static inline void SafeDelete(T*& p) {
    if (p != 0) {
        delete p;
        p = 0;
    }
}

static void Close288(Unk_PartAt288* part) {
    if (part->unk_150 != 0) {
        delete part->unk_150;
        part->unk_150 = 0;
    }
    f_DllBattle_000648E8(part->textures, part->place);
}

extern "C" void f_DllBattle_000ACF84(Unk_BattleView* me) {
    if (!me->owner->IsShared()) {
        void* files = me->owner->files;
        SafeDelete(me->unk_77C);
        f_DllBattle_000016C0(files, me->page);
        f_DllBattle_000016C8(files, me->file);
    }
    me->unk_780.Close();
    f_DllBattle_00029154(me->unk_650);
    me->unk_4C0.Close();
    me->unk_3DC.Close();
    Close288(&me->unk_288);
    f_DllBattle_0005BC68(me);
    f_DllBattle_000001B8(me->unk_28);
    f_DllBattle_000001B8(me->unk_24);
    f_DllBattle_000001B8(me->unk_20);
    f_DllBattle_000001B8(me->unk_10);
    delete me->unk_C;
    for (s32 i = 0; i < 6; i++) {
        delete me->unk_8E4[i];
    }
    f_DllBattle_000A0CD4();
    f_DllBattle_000A0CBC();
    void* files = me->owner->files;
    f_DllBattle_000016C8(files, me->unk_9C0);
    f_DllBattle_000016C8(files, me->unk_9BC);
    f_DllBattle_000016C8(files, me->unk_9B8);
    f_DllBattle_000016C8(files, me->unk_9B4);
    delete me->unk_8E0;
}

