// shared layout: one object of 1 game functions, fields = the union of their accesses, size = a lower bound (g6t1154 sharedmint)
#ifndef INCLUDE_UNK_DLLFIELDEVENTPLAYER_STRUCT_00002078_A1_H
#define INCLUDE_UNK_DLLFIELDEVENTPLAYER_STRUCT_00002078_A1_H

#include "types.h"

struct Unk_DllFieldEventPlayer_struct_00002078_A1_48;

struct Unk_sub_main_003C8288_Arg0;

// +0x24: the object sub_main_003C8288 works on
struct Unk_DllFieldEventPlayer_struct_00002078_A1_1C {
    u8 pad_0[0x24];
    Unk_sub_main_003C8288_Arg0 *m_24;
};

struct Unk_DllFieldEventPlayer_struct_00002078_A1 {
    u8 pad_0[0x1c];
    Unk_DllFieldEventPlayer_struct_00002078_A1_1C *m_1c;
    u8 pad_20[0x28];
    Unk_DllFieldEventPlayer_struct_00002078_A1_48 *m_48;
};

#endif
