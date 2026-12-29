// from lovinitvernon/oras-decomp (CC0), src/DllBattle/unsorted/f_DllBattle_0004C960.cpp
#include "DllBattle/upstream/f_DllBattle_0004C960.h"
extern "C" void f_DllBattle_0004C044(Unk_DllBattle_Convention* ui);
static void SetAnime(void* work, s32 anim, u32 value) {
    f_DllBattle_00000500(work, anim, value);
}
//! DllBattle:0x0004C960 f_DllBattle_0004C960
extern "C" void f_DllBattle_0004C960(Unk_DllBattle_Convention* ui) {
    if (!ui->ready) {
        return;
    }
    if (ui->changing && (ui->anim < 0 || f_DllBattle_000004E8(ui->work, ui->anim))) {
        s32 next = ui->nextAnim;
        if (ui->anim >= 0) {
            f_DllBattle_000004E0(ui->work, ui->anim);
        }
        if (ui->anim != next) {
            SetAnime(ui->work, next, 0);
            f_DllBattle_000004D0(ui->work, next, 1);
            f_DllBattle_000004D8(ui->work, next, 0.0f);
        }
        ui->anim = next;
        ui->changing = 0;
    }
    switch (ui->state) {
    case 0:
        break;
    case 1:
        if (--ui->wait < 0) {
            ui->state = 2;
            ui->time = 0x78;
        }
        break;
    case 2:
        f_DllBattle_0004C044(ui);
        break;
    }
}
