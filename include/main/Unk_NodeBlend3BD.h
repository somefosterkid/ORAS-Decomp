#ifndef INCLUDE_MAIN_UNK_NODEBLEND3BD_H
#define INCLUDE_MAIN_UNK_NODEBLEND3BD_H
#include "types.h"
#include "main/Unk_main_flow_003A84CC_A0.h"

// Turns one joint towards the rotation of another one (sub_main_003BD9C0). Names are guesses.
struct Unk_NodeBlend3BD {
    u8 m_00[0x8];
    Unk_main_flow_003A84CC_A0 *m_08;        // the joint that is written
    const Unk_main_flow_003A84CC_A0 *m_0C;  // the joint whose rotation is followed
    const Unk_main_flow_003A84CC_A0 *m_10;  // rotation at weight 1, or 0: none
    u8 m_14[0x8];
    f32 m_1C;                               // weight
};
#endif
