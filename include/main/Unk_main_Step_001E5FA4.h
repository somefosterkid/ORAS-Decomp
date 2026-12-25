#ifndef INCLUDE_UNK_MAIN_STEP_001E5FA4_H
#define INCLUDE_UNK_MAIN_STEP_001E5FA4_H
#include "types.h"
#include "main/Unk_main_ObjB80.h"
struct Unk_003FE270_Obj;
// The step object sub_main_001E5FA4 runs: state at +0x18, tick counter at +0x28.
struct Unk_main_Step_001E5FA4 {
    u8 m_0[0x18];
    u8 m_18;
    u8 m_19[3];
    Unk_main_ObjB80 *m_1c;
    u16 m_20;
    u8 m_22[2];
    Unk_003FE270_Obj *m_24;
    u32 m_28;
    u16 m_2c;
};
#endif
