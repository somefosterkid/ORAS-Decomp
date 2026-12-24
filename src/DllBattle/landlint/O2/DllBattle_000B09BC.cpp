//@flags: O2
#include "DllBattle/BtlEventHandlers.h"
extern "C" s32 sub_DllBattle_00050EB0(u16, int);
static inline s32 Get(Btl_Rec38 *r, int n) { return sub_DllBattle_00050EB0(r->GetM38(), n); }
static inline u8 Calc(Btl_Rec38 *r, int n) { return Get(r, n); }
//! DllBattle:0x000B09BC f_DllBattle_000B09BC
extern "C" void f_DllBattle_000B09BC(Btl_Rec38* factor, Btl_MonCtx* flow, u8 pokemon) {
    Btl_Rec38 *f = factor;
    if (f_DllBattle_00071668(2) == pokemon) {
        Unk_DllBattle_PokeParam* user = f_DllBattle_00058C4C(flow, pokemon);
        u8 temp_r6 = Calc(f, 3);
        Btl_RequestValueText* request = static_cast<Btl_RequestValueText*>(f_DllBattle_0006FCC0(flow, 4, pokemon));
        request->unk_6 = pokemon;
        request->unk_4 = f_DllBattle_00051230(user, temp_r6);
        f_DllBattle_0006D88C(flow, request);
    }
}
