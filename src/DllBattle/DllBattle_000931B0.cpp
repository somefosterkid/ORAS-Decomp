//@flags: fpreg
//! DllBattle:0x000931B0 sub_DllBattle_000931B0
#include "types.h"
#include "DllBattle/BtlPanels.h"
#include "DllBattle/Unk_DllBattle_PokeParam.h"
#include "DllBattle/Btl_WazaView.h"
#include "DllBattle/sub_DllBattle_0005811C.h"
#include "DllBattle/sub_DllBattle_0007A934.h"
#include "DllBattle/sub_DllBattle_00001A38.h"
#include "DllBattle/sub_DllBattle_000009F8.h"
#include "DllBattle/sub_DllBattle_00001700.h"
#include "DllBattle/sub_DllBattle_000016F8.h"

extern "C" void sub_DllBattle_000931B0(Btl_PanelE0 *self) {
    sub_DllBattle_0005811C(self, self->unk_E0, 0x44, 0x46, 0);
    Unk_DllBattle_PokeParam *poke = self->unk_D4;
    Unk_main_vtable_005DE89C *core = poke->GetCore();
    s32 hp = sub_DllBattle_0007A934(poke, 0xD);
    s32 maxHp = sub_DllBattle_0007A934(poke, 0xE);
    s32 value1 = sub_DllBattle_00001A38(core, 1);
    s32 value2 = sub_DllBattle_00001A38(core, 2);
    s32 value3 = sub_DllBattle_00001A38(core, 3);
    s32 value4 = sub_DllBattle_00001A38(core, 4);
    s32 value5 = sub_DllBattle_00001A38(core, 5);
    self->setPaneNumber(self->unk_E0, 6, maxHp, 3, 1, 1);
    self->setPaneNumber(self->unk_E0, 4, hp, 3, 1, 1);
    self->setPaneNumber(self->unk_E0, 0xA, value1, 3, 1, 1);
    self->setPaneNumber(self->unk_E0, 0xE, value2, 3, 1, 1);
    self->setPaneNumber(self->unk_E0, 0x12, value3, 3, 1, 1);
    self->setPaneNumber(self->unk_E0, 0x16, value4, 3, 1, 1);
    self->setPaneNumber(self->unk_E0, 0x1A, value5, 3, 1, 1);
    s32 ratio = sub_DllBattle_000009F8(hp, maxHp, 0x64);
    sub_DllBattle_000016E8(self->unk_4, self->unk_E0, 4, 1, 1);
    sub_DllBattle_00001700(self->unk_4, self->unk_E0, 4, 0);
    sub_DllBattle_000016F8(self->unk_4, self->unk_E0, 4, ratio);
}
