//@flags: O2
//! DllBattle:0x000B43F4 sub_DllBattle_000B43F4
#include "types.h"
#include "DllBattle/Unk_BtlMonCtx.h"
#include "proto/sub_DllBattle_0005066C.h"
#include "DllBattle/sub_DllBattle_00050884.h"
extern "C" s32 sub_DllBattle_000508A8(Btl_Rec38 *);
extern "C" s32 sub_DllBattle_00050EB0(u16, int);
#include "DllBattle/sub_DllBattle_00058C4C.h"
static inline s32 Get(Btl_Rec38 *r, int n) { return sub_DllBattle_00050EB0(r->GetM38(), n); }
//! DllBattle:0x000B43F4 sub_DllBattle_000B43F4
extern "C" void sub_DllBattle_000B43F4(Btl_Rec38 *arg0, void * arg1, s32 arg2) {
    Btl_Rec38 * arg0_t77 = arg0;
    Btl_Rec38*arg0_c = arg0_t77;
    sub_DllBattle_00058C4C(arg1, arg2);
    if (sub_DllBattle_0005066C(arg1, arg2, Get(arg0_c, 3))) {
        sub_DllBattle_000508A8(arg0_c);
        sub_DllBattle_00050884(arg1, 0, arg2);
    }
}
