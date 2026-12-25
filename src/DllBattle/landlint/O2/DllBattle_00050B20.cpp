//@flags: O2
//! DllBattle:0x00050B20 sub_DllBattle_00050B20
#include "types.h"
#include "DllBattle/Btl_Rec38.h"
#include "Unk_main_vtable_005DDC08.h"
#include "DllBattle/sub_DllBattle_00050B20.h"
#include "DllBattle/sub_DllBattle_00050EB0.h"

#define FX32_CONST(x) ((s32)(((x) > 0) ? ((x) * 4096 + 0.5f) : ((x) * 4096 - 0.5f)))
static inline s32 Get(Btl_Rec38 *r, int n) { return sub_DllBattle_00050EB0(r->GetM38(), n); }
extern "C" u32 sub_DllBattle_00050B20(Btl_Rec38 *param_1)
{
    s32 v = Get(param_1, 3);
    return FX32_CONST(v + 100) / 100;
}
