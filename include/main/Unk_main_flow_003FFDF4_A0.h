#ifndef INCLUDE_MAIN_UNK_MAIN_FLOW_003FFDF4_A0_H
#define INCLUDE_MAIN_UNK_MAIN_FLOW_003FFDF4_A0_H

#include "types.h"
#include "Unk_main_vtable_005DE6D8.h"

struct Unk_main_flow_003FD9D8_A0;
struct Unk_sub_main_003FE758_Arg0;

// a script object with the block it works on
class Unk_main_flow_003FFDF4_Script : public Unk_main_vtable_005DE6D8 {
public:
    virtual s32 vf5();  // slot 5 (+0x14)

    Unk_sub_main_003FE758_Arg0 *m_90;
    u8 m_94;
    s32 m_98;
};

// stack of the running scripts
struct Unk_main_flow_003FFDF4_Stack {
    u8 unk_0[0x10];
    Unk_main_flow_003FFDF4_Script *m_10[3];
    s32 m_1c;
};

struct Unk_main_flow_003FFDF4_A0 {
    u8 unk_0[0x24];
    Unk_main_flow_003FD9D8_A0 *m_24;
    Unk_main_flow_003FFDF4_Stack *m_28;
    u8 unk_2C[0x5];
    u8 m_31;
    u8 unk_32[0x2];
    Unk_main_flow_003FFDF4_Script *m_34;
};

#endif
