#ifndef DLLBATTLEMATCH_UNK_DLLBATTLEMATCH_MACHINEIFACE_H
#define DLLBATTLEMATCH_UNK_DLLBATTLEMATCH_MACHINEIFACE_H

#include "DllBattleMatch/Unk_DllBattleMatch_Machine.h"

void sub_001694E0(void* obj, u32 a); // code.bin:001694E0
void sub_0041B814(void* obj, u32 a); // code.bin:0041B814
void sub_004216D0(void* obj, u32 a); // code.bin:004216D0
void sub_004219F4(void* obj, u32 a); // code.bin:004219F4

// Secondary base at +0x54 of the net-match machine classes (guessed): its steps adjust this by -0x54 and drive the machine.
class Unk_DllBattleMatch_MachinePad84 : public Unk_DllBattleMatch_Machine {
public:
    u8 m_unk_3C[0x18];
};
class Unk_DllBattleMatch_Iface84 {
public:
    virtual void Step_1B2AC(u32 a) = 0;
    virtual void Step_1B354(u32 a, u32 b) = 0;
    virtual void Step_1B434(u32 a, u32 b) = 0;
    virtual void Step_19DB4(u32 a, u32 b) = 0;
    virtual void Step_19DD8(u32 a) = 0;
    virtual void Step_1A0CC(u32 a, u32 b) = 0;
    virtual void Step_1A0F0(u32 a, u32 b, u32 c) = 0;
    virtual void Step_1A76C(u32 a) = 0;
    virtual void Step_1A814(u32 a, u32 b) = 0;
    virtual void Step_1A838(u32 a, u32 b, u32 c) = 0;
    virtual void Step_1AA50(u32 a) = 0;
    virtual void Step_1ABC4(u32 a, u32 b) = 0;
    virtual void Step_1ABE8(u32 a, u32 b, u32 c) = 0;
    virtual void Step_1B098(u32 a) = 0;
    virtual void Step_1B1B8(u32 a, u32 b) = 0;
    virtual void Step_1B1DC(u32 a) = 0;
    virtual void Step_1B508(u32 a, u32 b) = 0;
    virtual void Step_1B52C(u32 a, u32 b, u32 c) = 0;
    virtual void Step_1A114(u32 a, u32 b) = 0;
    virtual void Step_1A85C(u32 a, u32 b) = 0;
    virtual void Step_1AC0C(u32 a, u32 b) = 0;
    virtual void Step_1B550(u32 a, u32 b) = 0;
};
class Unk_DllBattleMatch_Host84 : public Unk_DllBattleMatch_MachinePad84, public Unk_DllBattleMatch_Iface84 {
public:
    virtual void Step_1B2AC(u32 a);
    virtual void Step_1B354(u32 a, u32 b);
    virtual void Step_1B434(u32 a, u32 b);
    virtual void Step_19DB4(u32 a, u32 b);
    virtual void Step_19DD8(u32 a);
    virtual void Step_1A0CC(u32 a, u32 b);
    virtual void Step_1A0F0(u32 a, u32 b, u32 c);
    virtual void Step_1A76C(u32 a);
    virtual void Step_1A814(u32 a, u32 b);
    virtual void Step_1A838(u32 a, u32 b, u32 c);
    virtual void Step_1AA50(u32 a);
    virtual void Step_1ABC4(u32 a, u32 b);
    virtual void Step_1ABE8(u32 a, u32 b, u32 c);
    virtual void Step_1B098(u32 a);
    virtual void Step_1B1B8(u32 a, u32 b);
    virtual void Step_1B1DC(u32 a);
    virtual void Step_1B508(u32 a, u32 b);
    virtual void Step_1B52C(u32 a, u32 b, u32 c);
    virtual void Step_1A114(u32 a, u32 b);
    virtual void Step_1A85C(u32 a, u32 b);
    virtual void Step_1AC0C(u32 a, u32 b);
    virtual void Step_1B550(u32 a, u32 b);
};

// Secondary base at +0x58 of the net-match machine classes (guessed): its steps adjust this by -0x58 and drive the machine.
class Unk_DllBattleMatch_MachinePad88 : public Unk_DllBattleMatch_Machine {
public:
    u8 m_unk_3C[0x1C];
};
class Unk_DllBattleMatch_Iface88 {
public:
    virtual void Step_1B9E8(u32 a) = 0;
    virtual void Step_1BA08(u32 a, u32 b) = 0;
    virtual void Step_1B650(u32 a, u32 b, u32 c) = 0;
    virtual void Step_1B6B8(u32 a) = 0;
    virtual void Step_1B77C(u32 a, u32 b) = 0;
    virtual void Step_1B7A0(u32 a, u32 b, u32 c) = 0;
    virtual void Step_1B808(u32 a) = 0;
    virtual void Step_1B95C(u32 a, u32 b) = 0;
    virtual void Step_1B980(u32 a, u32 b, u32 c) = 0;
    virtual void Step_1BB1C(u32 a, u32 b) = 0;
    virtual void Step_1BB40(u32 a, u32 b, u32 c) = 0;
    virtual void Step_1BBA8(u32 a, u32 b) = 0;
    virtual void Step_1BBCC(u32 a, u32 b, u32 c) = 0;
    virtual void Step_1B674(u32 a, u32 b) = 0;
    virtual void Step_1B7C4(u32 a, u32 b) = 0;
    virtual void Step_1B9A4(u32 a, u32 b) = 0;
    virtual void Step_1BB64(u32 a, u32 b) = 0;
    virtual void Step_1BBF0(u32 a, u32 b) = 0;
};
class Unk_DllBattleMatch_Host88 : public Unk_DllBattleMatch_MachinePad88, public Unk_DllBattleMatch_Iface88 {
public:
    virtual void Step_1B9E8(u32 a);
    virtual void Step_1BA08(u32 a, u32 b);
    virtual void Step_1B650(u32 a, u32 b, u32 c);
    virtual void Step_1B6B8(u32 a);
    virtual void Step_1B77C(u32 a, u32 b);
    virtual void Step_1B7A0(u32 a, u32 b, u32 c);
    virtual void Step_1B808(u32 a);
    virtual void Step_1B95C(u32 a, u32 b);
    virtual void Step_1B980(u32 a, u32 b, u32 c);
    virtual void Step_1BB1C(u32 a, u32 b);
    virtual void Step_1BB40(u32 a, u32 b, u32 c);
    virtual void Step_1BBA8(u32 a, u32 b);
    virtual void Step_1BBCC(u32 a, u32 b, u32 c);
    virtual void Step_1B674(u32 a, u32 b);
    virtual void Step_1B7C4(u32 a, u32 b);
    virtual void Step_1B9A4(u32 a, u32 b);
    virtual void Step_1BB64(u32 a, u32 b);
    virtual void Step_1BBF0(u32 a, u32 b);
};

// Secondary base at +0x5C of the net-match machine classes (guessed): its steps adjust this by -0x5C and drive the machine.
class Unk_DllBattleMatch_MachinePad92 : public Unk_DllBattleMatch_Machine {
public:
    u8 m_unk_3C[0x20];
};
class Unk_DllBattleMatch_Iface92 {
public:
    virtual void Step_1BD74(u32 a) = 0;
    virtual void Step_1BD94(u32 a, u32 b) = 0;
    virtual void Step_1BD0C(u32 a, u32 b, u32 c) = 0;
    virtual void Step_1BD30(u32 a, u32 b) = 0;
};
class Unk_DllBattleMatch_Host92 : public Unk_DllBattleMatch_MachinePad92, public Unk_DllBattleMatch_Iface92 {
public:
    virtual void Step_1BD74(u32 a);
    virtual void Step_1BD94(u32 a, u32 b);
    virtual void Step_1BD0C(u32 a, u32 b, u32 c);
    virtual void Step_1BD30(u32 a, u32 b);
};

#endif
