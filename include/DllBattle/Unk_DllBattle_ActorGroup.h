#ifndef HOIST_UNK_DLLBATTLE_ACTORGROUP_H
#define HOIST_UNK_DLLBATTLE_ACTORGROUP_H

#include "types.h"
#include "DllBattle/Unk_DllBattle_Actor.h"

// An object holding up to five actors (the name is a guess; only the offsets and the slots are the game's).
class Unk_DllBattle_ActorGroup {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual void vf17();
    virtual void vf18();
    virtual void vf19();
    virtual void vf20();
    virtual void vf21();
    virtual void vf22();
    virtual void vf23();
    virtual void vf24();
    virtual s32 vf25();  // 0x64: the kind (4: all five actors are used)
    u8 unk_4[0x100];
    Unk_DllBattle_Actor *m_104[5];  // +0x104
};

#endif
