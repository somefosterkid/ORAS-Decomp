#ifndef INCLUDE_UNK_SUB_DLLFIELDDEMO_000012EC_ARG0_H
#define INCLUDE_UNK_SUB_DLLFIELDDEMO_000012EC_ARG0_H
#include "types.h"
#include "DllSequence/Unk_f_DllSequence_00013CA0_Arg0.h"
struct Unk_sub_DllFieldDemo_000012EC_Host;
struct Unk_sub_DllFieldDemo_000012EC_Player;
struct Unk_sub_DllFieldDemo_000012EC_View;
struct Unk_sub_DllFieldDemo_000012EC_Sound;
struct Unk_sub_DllFieldDemo_000012EC_Owner {
    u8 pad_0[0x38];
    Unk_sub_DllFieldDemo_000012EC_Player *m_38;
};
struct Unk_sub_DllFieldDemo_000012EC_Arg0 {
    u8 pad_0[4];
    Unk_sub_DllFieldDemo_000012EC_Host *m_4;
    u32 m_8;
    Unk_sub_DllFieldDemo_000012EC_Owner *m_c;
    Unk_sub_DllFieldDemo_000012EC_View *m_10;
    Unk_f_DllSequence_00013CA0_Arg0 *m_14;
    u8 pad_18[0x18];
    u32 m_30;
    u8 pad_34[0x84];
    Unk_sub_DllFieldDemo_000012EC_Sound *m_b8;
};
#endif
