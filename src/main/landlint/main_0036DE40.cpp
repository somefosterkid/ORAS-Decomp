//! 0x0036DE40 sub_main_0036DE40
#include "types.h"
#include "main/Unk_main_struct_00346BCC.h"
#include "main/Unk_main_struct_00346D34.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
struct Unk_main_struct_00346BCC_20;
struct Unk_main_struct_00346BCC_34;
typedef long long s64;
typedef unsigned long long u64;


extern "C" s32 sub_main_0036DE94(Unk_main_struct_00346BCC_34 *, u8 *);
#include "Unk_KeyForward_00580400.h"
extern "C" s32 sub_main_0036DEC0(Unk_main_struct_00346BCC_34 *, Unk_main_struct_00346BCC_20 *);
/* Warning: missing "bx $lr" in last block of sub_main_0036DE40 (.L36DBFC). */



extern "C" s32 sub_main_0036DE40(Unk_main_struct_00346D34 *arg0, s32 arg1) {
    s32 arg1_c = arg1;
    Unk_main_struct_00346BCC_34 *temp_r0;
    Unk_main_struct_00346BCC *temp_r1;

    temp_r1 = (Unk_main_struct_00346BCC *)(*(u8 * *)(arg0->m_4 + (arg1_c * 4)));
    temp_r0 = temp_r1->m_34;
    if (temp_r0 != 0) {
        if (temp_r1->m_24 != 0) {
            return sub_main_0036DEC0(temp_r0, temp_r1->m_20);
        }
    } else {
        sub_00126174(0, 0, 0);
        return 1;
    }
    return sub_main_0036DE94(temp_r0, (u8 *)(&temp_r1->m_20));
}
