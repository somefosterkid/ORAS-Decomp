#ifndef INCLUDE_UNK_DLLSANGOZUKAN_STRUCT_00028EEC_H
#define INCLUDE_UNK_DLLSANGOZUKAN_STRUCT_00028EEC_H
#include "types.h"
struct Unk_sub_004C893C_Arg0;

// The offsets are the game's; the names are guesses.
class Unk_DllSangoZukan_owned_00028EEC {
public:
    virtual ~Unk_DllSangoZukan_owned_00028EEC();
};

struct Unk_DllSangoZukan_struct_00028EEC {
    u8 unk_0[0x1c];
    Unk_sub_004C893C_Arg0 *m_1c;
    u8 unk_20[0x4];
    Unk_DllSangoZukan_owned_00028EEC *m_24;
    u8 unk_28[0x4];
    Unk_DllSangoZukan_owned_00028EEC *m_2c;
    u8 unk_30[0x40];
    s32 m_70;
    s32 m_74;
};
#endif
