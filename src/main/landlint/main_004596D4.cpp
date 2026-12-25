//! 0x004596D4 sub_main_004596D4
#include "types.h"
#include "main/sub_main_004596D4.h"
#include "main/Unk_BoxStorage.h"
#include "proto/sub_main_0011F074.h"
#include "main/Unk_main_PlayData.h"
extern "C" s32 sub_main_004596D4(Unk_BoxStorage *arg0, u32 arg1, u32 arg2, Unk_main_vtable_005DE8D4 *arg3, s32 arg4) {
    Unk_BoxStorage *arg0_c = arg0;
    u32 arg1_c34 ;
    arg1_c34 = arg1;
    u32 arg2_c16 = arg2;
    if (arg1_c34 >= 0x1FU) {
        sub_main_0011F074(0, 0, 0);
    }
    if (arg2_c16 >= 0x1EU) {
        sub_main_0011F074(0, 0, 0);
    }
    u32 arg1_c34_t77 = arg1_c34;
    arg3->Load(&arg0_c->m_boxes[arg1_c34_t77][arg2_c16]);
    if ((sub_004D3078(arg3) != 0) || ((arg4 == 0) && (sub_main_004D3024(arg3, 2) != 0))) {
        return 0;
    }
    return 1;
}
