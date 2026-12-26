//@flags: O2
//! DllPssIconSelect:0x00000FCC sub_DllPssIconSelect_00000FCC
#include "types.h"
#include "DllPssIconSelect/Unk_DllPssIconSelect_this_0000064C.h"
extern "C" s32 sub_DllPssIconSelect_00000338(...);
extern "C" s32 sub_DllPssIconSelect_000017EC(u8 *);
extern "C" u8 data_DllPssIconSelect_000044C8[];
static __forceinline void SetPair(u8 *obj, u8 *a, u8 *b) {
    *(u8 **)obj = a;
    *(u8 **)(obj + 4) = b;
}

extern "C" s32 sub_DllPssIconSelect_00000FCC(Unk_DllPssIconSelect_this_0000064C *arg0) {
    u8 *self = (u8 *)arg0;
    SetPair(self, data_DllPssIconSelect_000044C8, data_DllPssIconSelect_000044C8 + 0x28);
    sub_DllPssIconSelect_000017EC(self);
    return (sub_DllPssIconSelect_00000338(self + 0x400 + 0x68) - 0x400) - 0x68;
}
