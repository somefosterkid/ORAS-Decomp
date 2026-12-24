//@flags: fpreg
#include "types.h"
#include "DllBattle/BtlEventHandlers.h"

static __forceinline void SetBit(Btl_BitSet& set, u32 bit) {
    u32 shift = bit & 7;
    u8 byte = (bit >> 3) + 1;
    if (byte < set.size) {
        set.bits[byte - 1] |= 1 << shift;
    }
}
//! DllBattle:0x000C35D0 f_DllBattle_000C35D0
extern "C" void f_DllBattle_000C35D0(Btl_Rec38* factor, Btl_MonCtx* flow, u8 pokemon) {
    u32 side = f_DllBattle_0004EF10(f_DllBattle_0004FEFC(pokemon));
    Btl_RequestBits* req = static_cast<Btl_RequestBits*>(f_DllBattle_0006FCC0(flow, 0x1b, pokemon));
    req->unk_8 = side;
    req->unk_9 = 1;
    req->set.Clear();
    for (u32 i = 0; i < 0x11; i++) {
        if (f_DllBattle_0004F7F8((u8)i) != 0)
            SetBit(req->set, i);
    }
    f_DllBattle_0006D88C(flow, req);
}
