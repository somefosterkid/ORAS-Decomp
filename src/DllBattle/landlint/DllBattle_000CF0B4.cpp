//! DllBattle:0x000CF0B4 sub_DllBattle_000CF0B4
#include "types.h"
#include "DllBattle/sub_DllBattle_00058C4C.h"
#include "DllBattle/sub_DllBattle_0004F9EC.h"
#include "DllBattle/sub_DllBattle_0004FD94.h"
#include "DllBattle/Unk_DllBattle_PokeParam.h"
struct Btl_Rec38;
struct Btl_MonCtx;
extern "C" void sub_DllBattle_0004E870(Btl_Rec38 *factor, Btl_MonCtx *flow, s32 pokemon, s32 value, s32 form);
// event handler: a pokemon of species 0x1A5 takes the form sub_DllBattle_0004F9EC gives
extern "C" void sub_DllBattle_000CF0B4(Btl_Rec38 *factor, Btl_MonCtx *flow, s32 pokemon, s32 *work)
{
  s32 pokemon_c = pokemon;
  Btl_MonCtx *flow_c2 = flow;
  Btl_MonCtx *flow_c = flow_c2;
  bool isForm = sub_DllBattle_00058C4C(flow_c, pokemon_c)->m_c == 0x1A5;
  if (isForm) {
    sub_DllBattle_0004E870(factor, flow, pokemon_c, sub_DllBattle_0004F9EC(sub_DllBattle_0004FD94(flow)), isForm);
    *work = isForm;
  }
}
