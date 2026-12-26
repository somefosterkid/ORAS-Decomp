//! 0x003B9818 sub_main_003B9818
#include "types.h"
#include "Unk_main_vtable_005DEA20.h"
#include "Unk_main_vtable_005DEB54.h"
#include "Unk_main_holder005DE994.h"
#include "main/sub_main_003B8654.h"
#include "main/sub_main_0056ADD0.h"

extern u32 data_006AB580;
extern Unk_main_vtable_005DEB54 data_006AB174;

static __forceinline u64 Read_003B9818(Unk_main_vtable_005DEA20 *self, const u32 *index)
{
    Unk_main_lock003BB2CC lock(&data_006AB580);
    u64 result = 0;
    sub_main_003B8654(self, index);
    sub_main_0056ADD0(&result, Unk_main_vtable_005DE994(data_006AB174.Text()), -1);
    u64 r = result; // needed for the match
    return r;
}

extern "C" u64 sub_main_003B9818(Unk_main_vtable_005DEA20 *self, const u32 *index)
{
    return Read_003B9818(self, index);
}
