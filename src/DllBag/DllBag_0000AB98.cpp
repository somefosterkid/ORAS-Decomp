//@flags: O2
//! DllBag:0x0000AB98 sub_DllBag_0000AB98
#include "types.h"
#include "DllBag/Unk_DllBag_vtable_00015C88.h"
#include "DllBag/sub_DllBag_000002F8.h"
#include "DllBag/sub_DllBag_00000300.h"
#include "DllBag/sub_DllBag_00000308.h"
#include "DllBag/sub_DllBag_00000310.h"
#include "DllBag/sub_DllBag_0000A04C.h"

extern "C" const u32 data_DllBag_00015000[];

extern "C" void sub_DllBag_0000AB98(Unk_DllBag_vtable_00015C88 *gw, s32 a1) {
    void *uVar1;
    void *uVar1_c;
    u32 uVar2;
    u32 auStack_24[2];
    { u64 *at_0 = (u64 *)auStack_24; *at_0 = *(const u64 *)&data_DllBag_00015000[9]; }
    gw->m_14 = 1;
    s32 kept = 1;
    sub_DllBag_000002F8(gw->m_8, kept, 0);
    uVar2 = auStack_24[a1];
    uVar1 = sub_DllBag_00000300(gw->m_8, 1);
    uVar1_c = uVar1;
    sub_DllBag_00000308(gw->m_8, uVar1_c, uVar2);
    sub_DllBag_00000310(gw->m_8, uVar1_c);
    sub_DllBag_0000A04C(gw, 1);
}
