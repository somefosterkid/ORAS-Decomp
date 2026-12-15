#ifndef DLLBATTLEMATCH_UNK_DLLBATTLEMATCH_MACHINE_H
#define DLLBATTLEMATCH_UNK_DLLBATTLEMATCH_MACHINE_H

#include "types.h"

extern "C" void* sub_00139C3C();               // code.bin:00139C3C
extern "C" u32 sub_0041B96C(void* obj, u32 a); // code.bin:0041B96C
extern "C" void sub_0042173C(void* obj, u32 a);// code.bin:0042173C

// Net-match state machine part (guessed): the request step sets the state at +0x38.
class Unk_DllBattleMatch_Machine {
public:
    virtual ~Unk_DllBattleMatch_Machine();
    u8 m_unk_04[0x34];
    s32 m_state38;
    void Step_55A4(u32 a, u32 b);
    void Step_8060(u32 a, u32 b);
    void Step_9600(u32 a, u32 b);
    void Step_10F38(u32 a, u32 b);
    void Step_11938(u32 a, u32 b);
    void Step_12F48(u32 a, u32 b);
    void Step_13D0C(u32 a, u32 b);
    void Step_15B74(u32 a, u32 b);
    void Step_1755C(u32 a, u32 b);
    void Step_1885C(u32 a, u32 b);
};

#endif
