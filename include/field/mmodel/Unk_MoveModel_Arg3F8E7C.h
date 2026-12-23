#ifndef INCLUDE_UNK_MOVEMODEL_ARG3F8E7C_H
#define INCLUDE_UNK_MOVEMODEL_ARG3F8E7C_H

#include "types.h"

// the request 0x003F8E7C places a move model from; names are guesses, offsets and widths are the code's
struct Unk_MoveModel_Arg3F8E7C {
    u16 m_0;
    u8 m_2[0x22];
    u32 m_24;                    // nonzero: the first form of m_28
    union Where {
        struct {
            s32 m_28;
            s16 m_2c;
            s8 m_2e;
            u8 m_2f;
        } dir;
        struct {
            u16 m_28;
            u16 m_2a;
            f32 m_2c;
        } pos;
    } u;                         // +0x28
};

#endif
