#ifndef INCLUDE_DLLEGGDEMO_UNK_DLLEGGDEMOMAIN_H
#define INCLUDE_DLLEGGDEMO_UNK_DLLEGGDEMOMAIN_H
#include "types.h"
#include "DllField/Unk_DllField_9E060.h"
#include "main/ModelSlotOwners.h"
#include "main/Unk_Rec64.h"
#include "main/Unk_sub_004C8860_Arg0.h"
#include "main/Unk_sub_00374E7C.h"
#include "DllSequence/Unk_sub_DllSequence_000133C4_Arg0.h"
struct Unk_main_Heap;
struct Unk_DllEggDemoMainSrc {
    u32 m_00;
    u32 m_04;
    u32 m_08;
    u8 m_pad0C[0x2C];
    u32 m_38;
};
struct Unk_DllEggDemoMain {
    u32 m_00;
    Unk_sub_00374E7C *m_04;
    Unk_sub_004C8860_Arg0 *m_08;
    u32 m_0C;
    Unk_DllEggDemoMainSrc *m_10;
    u32 m_14;
    Unk_sub_DllSequence_000133C4_Arg0 *m_18;
    u32 m_1C[3];
    u32 m_28;
    u32 m_2C[3];
    u32 m_38[1];
};
struct Unk_DllEggDemoMainArg {
    u32 m_00;
    Unk_main_Heap *m_04;
    u32 m_08;
    Unk_SBOwner0 *m_0C;
    Unk_SBOwner1 *m_10;
};
struct Unk_DllEggDemoSeqDesc {
    Unk_main_Heap *m_00;
    Unk_SBOwner0 *m_04;
    Unk_SBOwner1 *m_08;
    u32 m_0C;
    u32 m_10;
    Unk_Rec64 *m_14;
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
struct Unk_DllEggDemoGameRes {
    u32 m_00;
    Unk_DllField_MapBlockArc m_04;
};
struct Unk_DllEggDemoGameSub {
    u8 m_pad00[8];
    struct Unk_DllEggDemoGameRes *m_08;
};
struct Unk_DllEggDemoGame {
    u8 m_pad00[0x1C];
    Unk_DllEggDemoGameSub *m_1C;
};
#endif
