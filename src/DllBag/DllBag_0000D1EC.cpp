//@flags: fpreg
//@flags: fpreg
#include "DllBag/Unk_sub_DllBag_0000D1EC_Arg0.h"
#include "proto/sub_DllBag_000090F0.h"
#include "proto/sub_DllBag_00009DD0.h"

//! DllBag:0x0000D1EC sub_DllBag_0000D1EC
extern "C" s32 sub_DllBag_0000D1EC(Unk_sub_DllBag_0000D1EC_Arg0 *a0) {
    Unk_sub_DllBag_0000D1EC_Part *part = &a0->m_8;
    sub_DllBag_000090F0(a0);
    part->m_3C = sub_DllBag_00009DD0(a0);
    return 0;
}
