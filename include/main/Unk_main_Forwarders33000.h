#ifndef UNK_MAIN_FORWARDERS_33000_H
#define UNK_MAIN_FORWARDERS_33000_H
#include "types.h"

// Guessed classes: only the offsets are the game's.
struct Unk_main_Target0033075C {
    virtual ~Unk_main_Target0033075C();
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
    virtual void vf12(u32 a);
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual void vf17();
    virtual void vf18(u32 a, u32 b);
    virtual void vf19();
};

struct Unk_main_Owner0033075C {
    u8 unk_0[0x14];
    Unk_main_Target0033075C* m_target14;
    void CallTarget(u32 a, u32 b);
};

struct Unk_main_Target0034B2E8 {
    virtual ~Unk_main_Target0034B2E8();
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
    virtual void vf12(u32 a);
    virtual void vf13();
};

struct Unk_main_Owner0034B2E8 {
    u8 unk_0[0x28];
    Unk_main_Target0034B2E8* m_target28;
    void CallTarget(u32 a);
};
#endif
