//@flags: fpregO2
#include "types.h"
#include "DllBattle/BtlEventHandlers.h"
static inline u16 Number(const Btl_Rec38* factor) { return factor->GetM38(); }
static inline u32 Param(const Btl_Rec38* factor, u8 param) { return f_DllBattle_00050EB0(Number(factor), param); }
//! DllBattle:0x0005051C f_DllBattle_0005051C
extern "C" void f_DllBattle_0005051C(Btl_Rec38* factor, Btl_MonCtx* flow, u8 pokemon, s32* work, u32 kind) {
    if (work[0] == 0 && f_DllBattle_00071668(2) == pokemon) {
        Unk_DllBattle_PokeParam* user = f_DllBattle_00058C4C(flow, pokemon);
        Btl_RequestValueText* heal = static_cast<Btl_RequestValueText*>(f_DllBattle_0006FCC0(flow, 4, pokemon));
        heal->unk_6 = pokemon;
        heal->unk_4 = f_DllBattle_00051230(user, Param(factor, 3));
        f_DllBattle_00051210(&heal->text, 2, 0x392);
        f_DllBattle_000511D8(&heal->text, pokemon);
        f_DllBattle_000511D8(&heal->text, factor->GetM38());
        f_DllBattle_0006D88C(flow, heal);
        if (f_DllBattle_00001560(user->GetCore(), kind) == 2) {
            u32 condition = 6;
            Btl_RequestCondition* confuse = static_cast<Btl_RequestCondition*>(f_DllBattle_0006FCC0(flow, 0xb, pokemon));
            confuse->unk_F = pokemon;
            confuse->unk_4 = condition;
            f_DllBattle_00050374(condition, user, &confuse->unk_8, condition);
            f_DllBattle_0006D88C(flow, confuse);
        }
        work[0] = 1;
    }
}
