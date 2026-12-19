#pragma once
#include "types.h"

// Contest result screen class (vtable 0x455C). Only the offsets are the game's; names are guesses.
struct Unk_DllContestResultActor {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void SetPosition(const float* pos);
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void SetScale(float x, float y, float z);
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
    virtual void SetRotation(float r);
    u8 unk_4[0x178];
    u8 m_type;
};

struct Unk_DllContestResultVtable_0000455C {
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
    virtual void vf25();
    virtual void vf26();
    virtual void vf27();
    virtual void vf28();
    virtual void vf29();
    virtual void vf30();
    virtual void vf31();
    virtual void vf32();
    virtual void vf33();
    virtual void vf34();
    virtual void vf35();
    virtual void vf36();
    virtual void vf37();
    virtual void vf38();
    virtual void vf39();
    virtual void vf40();
    virtual void vf41();
    virtual void vf42();
    virtual void vf43();
    virtual void vf44();
    virtual void vf45();
    virtual void vf46();
    virtual void vf47();
    virtual void vf48();
    virtual void vf49();
    virtual void vf50();
    virtual void vf51();
    virtual void vf52();
    virtual void vf53();
    virtual void vf54();
    virtual void vf55();
    virtual void vf56();
    virtual void vf57();
    virtual void vf58();
    virtual void vf59();
    virtual void vf60();
    virtual void vf61();
    virtual void vf62();
    virtual void vf63();
    virtual void vf64();
    virtual void vf65();
    virtual void vf66();
    virtual void vf67();
    virtual void vf68();
    virtual void vf69();
    virtual void vf70();
    virtual void vf71();
    virtual void vf72();
    virtual void vf73();
    virtual void vf74();
    virtual void vf75();
    virtual void vf76();
    virtual void vf77();
    virtual void GetSlotPosition(u8 slot, float* pos, int* offset);
    virtual void vf79();
    virtual void vf80();
    virtual void vf81();
    virtual void vf82();
    virtual void vf83();
    virtual void vf84();
    virtual bool vf85(int id);
    virtual void vf86();
    virtual void vf87();
    virtual void vf88();
    virtual void vf89();
    virtual void vf90();
    virtual void vf91();
    virtual void vf92();
    virtual void vf93();
    virtual void vf94();
    virtual void vf95();
    virtual int GetMode();
    virtual void vf97(u32 a1, u32 a2, u32 a3);  // slot 97 (typeinfer: vtable of 102 slots in the binary)
    virtual void vf98();  // slot 98 (typeinfer: vtable of 102 slots in the binary)
    virtual void vf99();  // slot 99 (typeinfer: vtable of 102 slots in the binary)
    virtual void vf100();  // slot 100 (typeinfer: vtable of 102 slots in the binary)
    virtual void vf101();  // slot 101 (typeinfer: vtable of 102 slots in the binary)
    u8 unk_4[0x14];
    u8 m_18;  // +0x18, classgrow: game access sites
    u8 unk_19[0x7];
    u32 m_20;  // +0x20, classgrow: game access sites
    u8 unk_24[0xdc];
    Unk_DllContestResultActor* m_actors[21];
    Unk_DllContestResultActor* m_actors2[21];
    u8 unk_1a8[0x120];
    int m_count;
    u8 unk_2CC[0x5b4];
    s8 m_880;  // +0x880, classgrow: game access sites
    s8 m_881;  // +0x881, classgrow: game access sites
    u8 unk_882[0x6];
    u32 m_888;  // +0x888, classgrow: game access sites
    u8 unk_88C[0x420];
    void *m_cac;  // +0xcac, classgrow: game access sites
    u8 unk_CB0[0x10];
    u32 m_cc0;  // +0xcc0, classgrow: game access sites
    u32 m_cc4;  // +0xcc4, classgrow: game access sites
    u32 m_cc8;  // +0xcc8, classgrow: game access sites
    u32 m_ccc;  // +0xccc, classgrow: game access sites
    u32 m_cd0;  // +0xcd0, classgrow: game access sites
    u32 m_cd4;  // +0xcd4, classgrow: game access sites
    u8 m_cd8;  // +0xcd8, classgrow: game access sites
    u8 unk_CD9[0x3];
    u32 m_cdc;  // +0xcdc, classgrow: game access sites
    u8 unk_CE0[0xc];
    u32 m_cec;  // +0xcec, classgrow: game access sites
    u8 m_cf0;  // +0xcf0, classgrow: game access sites
    u8 m_cf1;  // +0xcf1, classgrow: game access sites
    u8 m_cf2;  // +0xcf2, classgrow: game access sites
    u8 m_cf3;  // +0xcf3, classgrow: game access sites
    u8 m_cf4;  // +0xcf4, classgrow: game access sites
    u8 m_cf5;  // +0xcf5, classgrow: game access sites
    u8 m_cf6;  // +0xcf6, classgrow: game access sites
    u8 m_cf7;  // +0xcf7, classgrow: game access sites
    u8 unk_CF8[0x4];
    u8 unk_CFC[0x38];  // typeinfer: highest offset the code touches
};
