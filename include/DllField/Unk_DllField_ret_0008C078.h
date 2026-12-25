// shared layout: one object of 15 game functions, fields = the union of their accesses, size = a lower bound (g6t1154 sharedmint)
#ifndef INCLUDE_UNK_DLLFIELD_RET_0008C078_H
#define INCLUDE_UNK_DLLFIELD_RET_0008C078_H

#include "types.h"

class Unk_sub_00374E7C;
// the field object behind +0x36bc (only the model the script command 0x0005A8D4 takes from it)
struct Unk_DllField_ret_0008C078_36BC {
    u8 unk_0[0x2ea8];
    Unk_sub_00374E7C *m_2ea8;
};
struct Unk_main_struct_003FF5C0_2C_0_36C0;

struct Unk_DllField_ret_0008C078 {
    u8 pad_0[0x36bc];
    Unk_DllField_ret_0008C078_36BC *m_36bc;
    Unk_main_struct_003FF5C0_2C_0_36C0 *m_36c0;
};

#endif
