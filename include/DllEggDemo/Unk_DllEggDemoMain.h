#ifndef INCLUDE_DLLEGGDEMO_UNK_DLLEGGDEMOMAIN_H
#define INCLUDE_DLLEGGDEMO_UNK_DLLEGGDEMOMAIN_H
#include "types.h"
struct Unk_DllEggDemoMainSrc {
    u32 m_00;
    u32 m_04;
    u32 m_08;
    u8 m_pad0C[0x2C];
    u32 m_38;
};
struct Unk_DllEggDemoMain {
    u32 m_00;
    void *m_04;
    u32 m_08;
    u32 m_0C;
    Unk_DllEggDemoMainSrc *m_10;
    u32 m_14;
    void *m_18;
    u32 m_1C[3];
    u32 m_28;
    u32 m_2C[3];
    u32 m_38[1];
};
struct Unk_DllEggDemoMainArg {
    u32 m_00;
    void *m_04;
    u32 m_08;
    u32 m_0C;
    u32 m_10;
};
struct Unk_DllEggDemoSeqDesc {
    void *m_00;
    u32 m_04;
    u32 m_08;
    u32 m_0C;
    u32 m_10;
    u32 m_14;
    u32 m_18;
    u32 m_1C;
    u32 m_20;
    u32 m_24;
    u32 m_28;
    u32 m_2C;
    u32 m_30;
    u32 m_34;
    u32 m_38;
    u32 m_3C;
};
struct Unk_DllEggDemoSeqWork {
    u32 m_00;
    u32 *m_04;
    u32 m_08;
    u32 *m_0C;
    u32 m_10;
    u8 m_pad14[0xE4];
};
struct Unk_DllEggDemoGameSub {
    u8 m_pad00[8];
    u8 *m_08;
};
struct Unk_DllEggDemoGame {
    u8 m_pad00[0x1C];
    Unk_DllEggDemoGameSub *m_1C;
};
#endif
