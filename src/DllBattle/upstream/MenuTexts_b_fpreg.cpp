//@flags: fpreg
// from lovinitvernon/oras-decomp (CC0), src/DllBattle/unsorted/MenuTexts.cpp
#include "DllBattle/upstream/Menus.h"
#include "DllBattle/upstream/MenuTexts.h"
#include "DllBattle/upstream/MenuTexts_b.h"

extern "C" {
extern const Btl_MoveSlot_MenuTexts_b data_DllBattle_000DAF5C[];
u32 f_DllBattle_00000440(u32);
u8 f_DllBattle_000009A8(u32, u32);
u32 f_DllBattle_00001660(void*, u32);
void f_DllBattle_00001728(void*, void*, u32, u32);
u32 f_DllBattle_00056AF4(void*, u32);
u32 f_DllBattle_00056F24(void*, u32);
u32 f_DllBattle_00056F68(void*, u32);
void f_DllBattle_000582DC(void*, void*, u32, u32);
void f_DllBattle_000A3EFC(void*);
void f_DllBattle_000A4164(void*);
void f_DllBattle_000A42B8(void*);
}

static void* File(Unk_Menu* me) {
    u32 file = data_DllBattle_00104BC8.third;
    if (file == 0xFFFF) {
        file = me->third;
    }
    return f_DllBattle_00000508(me->files, file);
}
//! DllBattle:0x0005811C f_DllBattle_0005811C
extern "C" void f_DllBattle_0005811C(Unk_Menu* me, void* layout, u32 a, u32 b, u32 hidden) {
    if (hidden != 0) {
        f_DllBattle_000015E8(me->texts, layout, a);
        f_DllBattle_000015E8(me->texts, layout, b);
    } else {
        {  // needed for the match
            void* to = f_DllBattle_00001020(layout, a);
            Unk_TextColor made;
            f_DllBattle_00001668(&made, File(me), 0xB);
            f_DllBattle_00064AAC(to, 0, &made);
        }
        {  // needed for the match
            void* to = f_DllBattle_00001020(layout, b);
            Unk_TextColor made;
            f_DllBattle_00001668(&made, File(me), 0xC);
            f_DllBattle_00064AAC(to, 0, &made);
        }
    }
}
