//! 0x003FE2FC sub_main_003FE2FC
#include "types.h"
#include "main/Unk_sub_main_003FE2FC_Arg0.h"
extern "C" u16 sub_main_00402D40(u8 *);
extern "C" void sub_main_003FE2FC(Unk_sub_main_003FE2FC_Arg0 *arg0, u8 *arg1) {
    arg0->m_10 = arg1;
    if (arg1 == 0) {
        return;
    }
    u16 *dst = (u16 *)&arg0->m_96;
    *dst = sub_main_00402D40(arg1);
}
