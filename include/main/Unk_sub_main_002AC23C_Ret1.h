// per-function layout: fields at the offsets the code touches, pads between (g6t107 landlint)
#ifndef INCLUDE_UNK_SUB_MAIN_002AC23C_RET1_H
#define INCLUDE_UNK_SUB_MAIN_002AC23C_RET1_H

#include "types.h"
#include "proto/sub_main_0017F424.h"

struct Unk_main_Obj_002AC23C {
    u8 unk_0[0x18];
    Unk_main_Part_0017F424 m_18;
};

struct Unk_sub_main_002AC23C_Ret1 {
    u8 pad_0[48];
    Unk_main_Obj_002AC23C *m_30;
};

#endif
