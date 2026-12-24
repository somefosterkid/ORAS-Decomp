//@flags: fpreg
#include "DllBattle/BtlEventHandlers.h"

//! DllBattle:0x000AEEDC f_DllBattle_000AEEDC
extern "C" void f_DllBattle_000AEEDC(Btl_Rec38* factor, Btl_MonCtx* flow, u8 pokemon) {
  Btl_Rec38* factor_c34 = factor;
  Btl_Rec38*factor_c = factor_c34;
  Btl_Rec38 * factor_t5 = factor_c;
  u8 pokemon_c = pokemon;
  
  
    if ((f_DllBattle_00071668(3) == pokemon_c) && (f_DllBattle_00071668(0x3A) == 1)) {
        u8 k93 = 3;
        Btl_Rec38 * factor_t5_t69 = factor_t5;
        f_DllBattle_0006B618(0x25, f_DllBattle_00050EB0(factor_t5_t69->GetM38(), k93));
    }
}
