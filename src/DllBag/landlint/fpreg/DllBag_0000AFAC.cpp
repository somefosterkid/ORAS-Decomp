//@flags: fpreg
//! DllBag:0x0000AFAC sub_DllBag_0000AFAC
#include "types.h"
#include "DllBag/sub_DllBag_000001D8.h"
#include "DllBag/Unk_DllBag_struct_000087AC.h"
#include "InlineCopy.h"
struct Unk_DllBag_struct_000087AC;

#include "DllBag/sub_DllBag_0000BF74.h"
extern const u32 data_DllBag_000156E4[];
extern "C" void sub_DllBag_0000AFAC(Unk_DllBag_struct_000087AC *arg0, u32 arg1, u32 idx) {
    u32 tbl[6];
    CopyBlockTo<u32, 6>(tbl, data_DllBag_000156E4);
    sub_DllBag_0000BF74(arg0, 1);
    sub_DllBag_000001D8(arg0->m_8, 2, 0x27, tbl[idx], arg1);
}
