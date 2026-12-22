//@flags: fpreg
//! 0x004094B0 sub_main_004094B0
#include "types.h"
#include "InlineCopy.h"
#include "main/Unk_EntryTable_004094B0.h"
#include "proto/sub_0014EA9C.h"

extern "C" void sub_main_004094B0(Unk_Entry_004094B0 *entries, u32 index, const f32 *src)
{
    if (index >= 5) {
        sub_0014EA9C(0, 0, 0);
        return;
    }
    CopyBlockTo<f32, 14>(entries[index].m_0, src);
    entries[index].m_38 = 0;
}
