//@flags: fpreg
//! DllBattle:0x0009938C sub_DllBattle_0009938C
#include "types.h"
#include "DllBattle/BtlPaneView99.h"
#include "DllBattle/BtlSlotFx.h"
#include "proto/sub_0014EA9C.h"
#include "proto/sub_0010E080.h"
#include "proto/sub_00117550.h"
#include "proto/sub_0014E380.h"
#include "proto/sub_0034AF28.h"
#include "proto/sub_0034B07C.h"
#include "proto/sub_004C8604.h"

static __forceinline Unk_DllBattle_PokeParam* EntryTable(Unk_DllBattle_SlotFxUser *self) {
    if (self->m_20 == 0) {
        sub_0014EA9C(0, 0, 0);
    }
    return self->m_20->getSides()->f_DllBattle_00061A04(self->m_da);
}

static __forceinline void SetPanes(Unk_DllBattle_SlotFxUser *self, u32 n, bool off) {
    for (u32 i = 0; i < n; i++) {
        if (off) sub_0034AF28(self->m_fc, data_DllBattle_000D90A0[i].m_pad1[0], 0);
        else sub_0034B07C(self->m_fc, data_DllBattle_000D90A0[i].m_pad1[0], 0);
    }
}

extern "C" void sub_DllBattle_0009938C(Unk_DllBattle_SlotFxUser *self) {
    u32 n = EntryTable(self)->GetMoveCount();
    u8 d9 = self->m_d9;
    bool off = false;
    if (d9 == 0) {
        if (!EntryTable(self)->f_DllBattle_00056258()) off = true;
        else {
            sub_0014E380();
            if (!sub_004C8604(sub_00117550(sub_0010E080(), 1), 0x100, 0)) off = true;
        }
    }
    SetPanes(self, n, off);
}
