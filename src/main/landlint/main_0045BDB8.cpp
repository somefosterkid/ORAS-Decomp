//! 0x0045BDB8 sub_main_0045BDB8
#include "types.h"
#include "Unk_Rec16_00126174.h"
#include "main/Unk_Obj_003CBD9C.h"
#include "Unk_main_vtable_005E07BC.h"
#include "main/sub_main_0010FC54.h"
#include "main/sub_main_00164710.h"
extern "C" void sub_main_0045BDB8(Unk_main_vtable_005E07BC *arg0, u32 arg1, s32 arg2) {
    Unk_Rec16_00126174 sp0;
    u32 var_r4;
    sub_00126174(&sp0);
    for (var_r4 = 0; arg1 > var_r4; var_r4 += 1) {
            sub_main_0010FC54(&sp0, arg0->m_4);
            arg0->m_4 = sub_main_00164710(&sp0);
    }
    sub_00126174(&sp0);
}
