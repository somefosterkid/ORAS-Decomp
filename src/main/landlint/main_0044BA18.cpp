//! 0x0044BA18 sub_main_0044BA18
#include "types.h"
#include "Unk_GroupLists_004416FC.h"
#include "main/sub_main_0044B8F8.h"
#include "main/Unk_main_struct_0044BA18_A1.h"
#include "main/Unk_main_struct_0044B774.h"

extern "C" s32 sub_main_0044BA18(Unk_main_struct_0044B774 *arg0, Unk_main_struct_0044BA18_A1 *arg1) {
    Unk_main_struct_0044BA18_A1 *arg1_c = arg1;
    if (arg1_c->m_0 != 0xA) {
        sub_00126174(0, 0, 0);
    }
    if ((arg1_c->m_4 != arg0->m_20) && (arg1_c->m_4 != arg0->m_24)) {
        if (sub_main_0044B8F8(arg0, 0xB) == 0) {
            sub_00126174(0, 0, 0);
        }
    }
    return 1;
}
