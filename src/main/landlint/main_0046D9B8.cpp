//! 0x0046D9B8 sub_main_0046D9B8
#include "types.h"
#include "main/Unk_main_struct_0046D9B8_A1.h"
#include "main/sub_main_00153310.h"
#include "main/Unk_sub_main_0046D9B8_Table.h"
#include "Unk_GroupLists_004416FC.h"
extern "C" s32 sub_main_004EBFA8(Unk_main_struct_0046D9B8_A1 *);

static __forceinline u16 At(const Unk_sub_main_0046D9B8_Table *tbl, u32 index) {
    if (index >= tbl->m_size >> 1) {
        sub_00126174(0, 0, 0);
        return 0;
    }
    return tbl->m_data[index];
}

extern "C" u32 sub_main_0046D9B8(void *arg0, Unk_main_struct_0046D9B8_A1 *arg1, const Unk_sub_main_0046D9B8_Table *tbl) {
    if (sub_main_004EBFA8(arg1) != 0) {
        return sub_main_00153310(arg0);
    }
    if (At(tbl, sub_main_00153310(arg0)) != 0) {
        return At(tbl, sub_main_00153310(arg0));
    }
    return -1U;
}
