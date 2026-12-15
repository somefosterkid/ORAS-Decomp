#ifndef DLLBATTLEMATCH_UNK_DLLBATTLEMATCH_MACHINE_H
#define DLLBATTLEMATCH_UNK_DLLBATTLEMATCH_MACHINE_H

#include "types.h"

extern "C" void* sub_00139C3C();               // code.bin:00139C3C
extern "C" u32 sub_0041B96C(void* obj, u32 a); // code.bin:0041B96C
extern "C" void sub_0042173C(void* obj, u32 a);// code.bin:0042173C
u32 sub_0041B760(u32 a, u32 b); // code.bin:0041B760
u32 sub_004439C4(u32 a, u32 b); // code.bin:004439C4


// Net-match state machine part (guessed): the request step sets the state at +0x38.
class Unk_DllBattleMatch_Machine {
public:
    virtual ~Unk_DllBattleMatch_Machine();
    u8 m_unk_04[8];
    u32 m_0c;
    u8 m_unk_10[0x28];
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
    void Step_15094(u32 a);
    void Step_15380(u32 a, u32 b);
    void Step_1744C(u32 a);
    void Step_174F4(u32 a, u32 b);
    void Step_17650(u32 a, u32 b);
    void Step_17D04(u32 a);
    void Step_17FF4(u32 a, u32 b);

};

#endif
