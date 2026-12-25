#ifndef INCLUDE_DLLFIELDEVENTPLAYER_UNK_CYCLECTX_H
#define INCLUDE_DLLFIELDEVENTPLAYER_UNK_CYCLECTX_H
#include "types.h"
#include "main/Unk_sub_main_003C8288_Arg0.h"
// the third object of EventPlayerCycleOff::vf4 (names unknown; offsets as the code reads them)
struct Unk_DllFieldEventPlayer_CycleData {
    struct Unk_main_FieldWorld *m_0;  // +0x0
    u8 unk_4[0x10];
    u8 *m_14;  // +0x14
    u8 unk_18[0xc];
    Unk_sub_main_003C8288_Arg0 *m_24;  // +0x24
};
struct Unk_DllFieldEventPlayer_CycleCtx {
    u8 unk_0[0x1c];
    Unk_DllFieldEventPlayer_CycleData *m_1c;  // +0x1c
};
#endif
