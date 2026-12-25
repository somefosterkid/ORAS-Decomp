#ifndef INCLUDE_DLLUSSECRETBASE_SECRETBASEGOODSSWITCH_H
#define INCLUDE_DLLUSSECRETBASE_SECRETBASEGOODSSWITCH_H
#include "types.h"
struct Unk_sub_main_0046165C_Arg0;
// what a switch of a secret base goods is given (DllUSSecretBase:0x00007420, 0x000075C8); names unknown
struct Unk_SBSwitchState {
    u8 pad_0[8];
    u16 m_8;  // on / off
};
struct Unk_SBGoodsSwitch {
    u32 m_0;
    Unk_SBSwitchState *m_4;
    Unk_sub_main_0046165C_Arg0 *m_8;
};
#endif
