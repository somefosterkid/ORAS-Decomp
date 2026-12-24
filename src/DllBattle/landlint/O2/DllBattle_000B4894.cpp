//@flags: O2
//! DllBattle:0x000B4894 sub_DllBattle_000B4894
#include "types.h"
#include "DllBattle/Unk_BtlMonCtx.h"
#include "proto/sub_DllBattle_0005066C.h"
#include "DllBattle/sub_DllBattle_00050884.h"
extern "C" s32 sub_DllBattle_000508A8(Btl_Rec38 *);
extern "C" s32 sub_DllBattle_00050EB0(u16, int);
#include "DllBattle/sub_DllBattle_00058C4C.h"
static inline s32 Get(Btl_Rec38 *r, int n) { return sub_DllBattle_00050EB0(r->GetM38(), n); }
//! DllBattle:0x000B4894 sub_DllBattle_000B4894
extern "C" void sub_DllBattle_000B4894(Btl_Rec38 *arg0, void * arg1, s32 arg2) {
  void *arg1_c = arg1;
  s32 arg2_c2 = arg2;
  s32 arg2_c = arg2_c2;
  s32 arg2_l = arg2_c;
  void * arg1_l = arg1_c;
    Btl_Rec38 * arg0_t77 = arg0;
    Btl_Rec38*arg0_c = arg0_t77;
    sub_DllBattle_00058C4C(arg1_l, arg2_l);
    if (sub_DllBattle_0005066C(arg1_l, arg2_l, (u8) Get(arg0_c, 3))) {
        sub_DllBattle_000508A8(arg0_c);
        sub_DllBattle_00050884(arg1_l, 0, arg2_l);
    }
}
