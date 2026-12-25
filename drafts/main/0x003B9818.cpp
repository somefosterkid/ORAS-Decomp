//! 0x003B9818 sub_main_003B9818
#include "types.h"
#include "Unk_main_vtable_005DEA20.h"
#include "Unk_main_vtable_005DEB54.h"
#include "Unk_main_holder005DE994.h"

extern "C" void sub_main_003B8654(Unk_main_vtable_005DEA20 *, u32);
extern "C" void sub_main_0056ADD0(u64 *, const Unk_main_vtable_005DE994 &, s32);
extern u32 data_006AB580;
extern Unk_main_vtable_005DEB54 data_006AB174;

static __forceinline u64 Read_003B9818(Unk_main_vtable_005DEA20 *param_1, u32 param_2)
{
    Unk_main_lock003BB2CC lock(&data_006AB580);
    u64 result = 0;
    sub_main_003B8654(param_1, param_2);
    sub_main_0056ADD0(&result, Unk_main_vtable_005DE994(data_006AB174.Text()), -1);
    u64 r = result;
    return r;
}

extern "C" u64 sub_main_003B9818(Unk_main_vtable_005DEA20 *param_1, u32 param_2)
{
    return Read_003B9818(param_1, param_2);
}
