//@flags: fpreg
// from lovinitvernon/oras-decomp (CC0), src/DllBattle/unsorted/PanelTexts.cpp
#include "types.h"
#include "DllBattle/upstream/PanelTexts.h"

extern "C" {
extern const u32 data_DllBattle_000E3458[];
extern const u32 data_DllBattle_000E3470[];
void f_DllBattle_000001A8(void*, void*, void*);
void f_DllBattle_000004D0(void*, s32, u32);
void f_DllBattle_000004D8(void*, s32, f32);
void f_DllBattle_000004E0(void*, s32);
void f_DllBattle_00000500(void*, s32, u32);
void f_DllBattle_00000550(void*, u32);
void* f_DllBattle_00000998(void*, u32);
void f_DllBattle_000009A0(void*, void*, s32);
void f_DllBattle_000A699C(void*, u32, u32, u32, u32, u32, u32);
}

static void Play(Unk_DllBattle_Pn_PanelTexts* me, s32 anim) {
    if (me->anim != -1) {
        f_DllBattle_000004E0(me->pane, me->anim);
    }
    f_DllBattle_00000500(me->pane, anim, 0);
    f_DllBattle_000004D0(me->pane, anim, 1);
    f_DllBattle_000004D8(me->pane, anim, 0.0f);
    me->anim = anim;
}
//! DllBattle:0x0002DF14 f_DllBattle_0002DF14
extern "C" void f_DllBattle_0002DF14(Unk_DllBattle_Pn_PanelTexts* me, u32 a, const u16* b) {
    me->a = a;
    me->b = b;
    f_DllBattle_00000550(me->pane, 1);
    Play(me, 0);
    void* pane = me->pane;
    void* text = me->sys->text;
    void* out = me->sys->out;
    void* words = me->sys->words;
    for (s32 i = 0; i < 6; i++) {
        me->sys->v130(text, i + 0x19);
        f_DllBattle_000009A0(f_DllBattle_00000998(pane, data_DllBattle_000E3458[i]), text, -1);
    }
    f_DllBattle_000A699C(words, me->b[1], me->b[2], me->b[3], me->b[4], me->b[5], me->b[6]);
    for (s32 i = 0; i < 6; i++) {
        me->sys->v130(text, i + 0x1F);
        f_DllBattle_000001A8(words, out, text);
        f_DllBattle_000009A0(f_DllBattle_00000998(pane, data_DllBattle_000E3470[i]), out, -1);
    }
}
