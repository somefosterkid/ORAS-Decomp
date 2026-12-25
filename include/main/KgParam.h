#ifndef INCLUDE_MAIN_KGPARAM_H
#define INCLUDE_MAIN_KGPARAM_H

#include "types.h"

struct Unk_main_KgParam_90 {
    u8 unk_0[0x34];
    s32 m_34;
};
class KgParam {
public:
    u8 unk_0[0x90];
    Unk_main_KgParam_90 *m_90;
    u8 unk_94[4];
    s32 m_98;
};

#endif
