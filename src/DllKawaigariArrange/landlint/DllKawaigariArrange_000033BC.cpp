//! DllKawaigariArrange:0x000033BC sub_DllKawaigariArrange_000033BC
#include "types.h"
#include "DllKawaigariArrange/Unk_sub_DllKawaigariArrange_00003384_Arg0.h"
typedef Unk_sub_DllKawaigariArrange_00003384_Arg0 Self;
typedef Unk_sub_DllKawaigariArrange_00003384_Arg0_34 Sub;
typedef Unk_sub_DllKawaigariArrange_00003384_Arg0_34_C Obj;
extern "C" s32 sub_DllKawaigariArrange_00006C4C(Obj *obj, s32 value);
extern "C" s32 sub_DllKawaigariArrange_00006788(Obj *obj, s32 value, u8 flag);
extern "C" void sub_DllKawaigariArrange_00006310(Obj *obj);
typedef Unk_DllKawaigariArrange_Pair10 Pair;
static __forceinline s32 Check(Sub *sub, const Pair &q) {
    Pair p = q;
    if (sub->m_3B == 0) {
        return sub_DllKawaigariArrange_00006C4C(sub->m_c, p.m_0);
    }
    return sub_DllKawaigariArrange_00006788(sub->m_c, p.m_4, sub->m_3B);
}
extern "C" s32 sub_DllKawaigariArrange_000033BC(Self *self) {
    Sub *sub = self->m_34;
    if (Check(sub, self->m_10) == 0) {
        sub_DllKawaigariArrange_00006310(sub->m_c);
        return self->m_2C;
    }
    return 9;
}
