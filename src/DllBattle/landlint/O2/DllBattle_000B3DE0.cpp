//@flags: O2
//! DllBattle:0x000B3DE0 sub_DllBattle_000B3DE0
#include "types.h"
#include "DllBattle/Unk_BtlMonCtx.h"
#include "proto/sub_DllBattle_0005066C.h"
#include "DllBattle/sub_DllBattle_00050884.h"
#include "DllBattle/sub_DllBattle_00058C4C.h"
#include "DllBattle/sub_DllBattle_00071668.h"
extern "C" s32 sub_DllBattle_000508A8(Btl_Rec38 *);
extern "C" s32 sub_DllBattle_00050EB0(u16, int);
static inline s32 Get(Btl_Rec38 *r, int n) { return sub_DllBattle_00050EB0(r->GetM38(), n); }
extern "C" void sub_DllBattle_000B3DE0(Btl_Rec38 *arg0, void *arg1, s32 arg2) {
    s32 arg2_s = arg2;
    void *arg1_c = arg1;
    if (sub_DllBattle_00071668(2) == arg2) {
        void* a_11 = arg1_c;
        sub_DllBattle_00058C4C(a_11, arg2);
        u8 type = Get(arg0, 3);
        if (sub_DllBattle_00071668(2) == arg2 && (sub_DllBattle_00071668(0x2F) & 1) && sub_DllBattle_0005066C(arg1_c, arg2, type) != 0) {
            sub_DllBattle_000508A8(arg0);
            void* a_97 = arg1_c;
            sub_DllBattle_00050884(a_97, 0, arg2_s);
        }
    }
}
