//@flags: fpreg
//! DllBattle:0x000C4684 sub_DllBattle_000C4684
#include "types.h"
#include "DllBattle/BtlEventHandlers.h"

static __forceinline void SetBit(Btl_BitSet& set, u32 bit) {
    u32 shift = bit & 7;
    u8 u8 = (bit >> 3) + 1;
    if (u8 < set.size) {
        set.bits[u8 - 1] |= 1 << shift;
    }
}

extern "C" void sub_DllBattle_000C4684(Btl_Rec38* factor, Btl_MonCtx* flow, u8 pokemon) {
    u32 side = f_DllBattle_0004EF10(f_DllBattle_0004FEFC(pokemon));
    Btl_RequestBits* req = static_cast<Btl_RequestBits*>(f_DllBattle_0006FCC0(flow, 0x1b, pokemon));
    req->unk_8 = side;
    req->set.Clear();
    for (u32 i = 0; i < 0x11; i++) {
        if (f_DllBattle_0004F7F8((u8)i) != 0)
            SetBit(req->set, i);
    }
    f_DllBattle_0006D88C(flow, req);
}
