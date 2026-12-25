// typeinfer: was generated; edited by hand since, no longer regenerated (new fields only go into its pads)
#ifndef INCLUDE_UNK_DLLCONTESTVTABLE_000150D0_H
#define INCLUDE_UNK_DLLCONTESTVTABLE_000150D0_H

#include "types.h"
#include "iface/Unk_iface_N7contest6ISceneINS_4MainEEE.h"

// helper type of members only known by the vtable slots called through them (offsets only)
struct Unk_ContestStepMove;
struct Unk_ContestFx;
struct Unk_ContestAppealMain;
class Unk_DllContestVtable_00015130;
struct Unk_ContestAppealRec;

struct Unk_ContestWordPair {
    u32 a;
    u32 b;
};

struct Unk_ContestWordPairTable {
    u32 head;
    Unk_ContestWordPair pairs[2];
};

struct Unk_DllContestVtable_000150D0_Poly {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual s32 vf4();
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
    virtual void vf78();
    virtual void vf79();
    virtual void vf80();
    virtual void vf81();
    virtual void vf82();
    virtual void vf83();
    virtual void vf84();
    virtual void vf85();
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
    virtual s32 vf96();
};

// module DllContest; vtable of 6 slots
// RTTI: ...::AppealEffectCommand
//   base (long name, see classgraph.json) at +0x0
class Unk_DllContestVtable_000150D0 : public Unk_iface_N7contest6ISceneINS_4MainEEE {
public:
    virtual void vf0();  // slot 0
    virtual void vf1();  // slot 1
    virtual void vf2();  // slot 2
    virtual void vf3();  // slot 3
    virtual void vf4();  // slot 4
    virtual void vf5();  // slot 5
    union {
        void * m_4;  // +0x4, 8 fn
        Unk_ContestAppealMain *m_4main;  // DllContest:00012624
    };
    union {
        u32 m_8;  // +0x8, 39 fn
        Unk_DllContestVtable_00015130 *m_8viewer;
    };
    void * m_c;  // +0xc, 5 fn
    union {
        u32 m_10;  // +0x10, 3 fn
        Unk_ContestAppealRec *m_10recs;  // one record per contestant
    };
    union {
        void * m_14;  // +0x14, 38 fn
        Unk_ContestStepMove *m_14moves;  // one record per contestant (0x124A8)
    };
    union {
        void * m_18;  // +0x18, 49 fn
        Unk_ContestFx *m_18fx;
    };
    union {
        void * m_1c;  // +0x1c, 11 fn
        Unk_ContestFx *m_1cfx;
    };
    void * m_20;  // +0x20, 43 fn
    void * m_24;  // +0x24, 3 fn
    union {
        struct {
            u32 m_28;  // +0x28, 2 fn
            u32 m_2c;  // +0x2c, 3 fn
        };
        u16 m_28ids[4];  // a move id per entry (0x124A8)
    };
    union {
        void * m_30;  // +0x30, 12 fn
        s32 m_30index;  // index into m_28ids
    };
    u32 m_34;  // +0x34, 10 fn
    u32 m_38;  // +0x38, 8 fn
    u32 m_3c;  // +0x3c, 8 fn
    u32 m_40;  // +0x40, 2 fn
    u32 m_44;  // +0x44, 2 fn
    u32 m_48;  // +0x48, 2 fn
    u32 m_4c;  // +0x4c, 7 fn
    u32 m_50;  // +0x50, 1 fn
    u8 m_54;  // +0x54, 8 fn
    u8 unk_55[0x3];
    u32 m_58;  // +0x58, 8 fn
    u32 m_5c;  // +0x5c, 7 fn
    u32 m_60;  // +0x60, 8 fn
    u16 m_64;  // +0x64, 2 fn
    u8 m_66;  // +0x66, 2 fn
    u8 unk_67[0x1];
    Unk_DllContestVtable_000150D0_Poly *m_68;  // +0x68, 20 fn, slots called 0x180
    void * m_6c;  // +0x6c, 46 fn
    void * m_70;  // +0x70, 45 fn
    u32 m_74;  // +0x74, 29 fn
    u32 m_78;  // +0x78, 3 fn
    void * m_7c;  // +0x7c, 38 fn
    void * m_80;  // +0x80, 38 fn
    Unk_DllContestVtable_000150D0_Poly *m_84;  // +0x84, 41 fn, slots called 0x10
    u8 unk_88[0x7c];
    Unk_DllContestVtable_000150D0_Poly *m_104;  // +0x104, 1 fn, slots called 0x110
    u8 unk_108[0x128];
    u32 m_230;  // +0x230, classgrow: game access sites
    u8 unk_234[0x14];
    u32 m_248;  // +0x248, classgrow: game access sites
    u32 m_24c;  // +0x24c, 1 fn
    u32 m_250;  // +0x250, 1 fn
    u8 unk_254[0x1];
    bool m_255;  // +0x255, 1 fn
    bool m_256;  // +0x256, 1 fn
    u8 unk_257[0x3];
    u8 m_25a;  // +0x25a, 2 fn
    u8 unk_25B[0x1];
    u32 m_25c;  // +0x25c, 1 fn
    u32 m_260;  // +0x260, 3 fn
    u8 m_264;  // +0x264, 2 fn
    u8 unk_265[0x3];
    union {
        u32 m_268;  // +0x268, 1 fn
        u32 m_268s[4];
    };
    union {
        u32 m_278;  // +0x278, 1 fn
        u32 m_278s[4];
    };
    union {
        struct {
            u32 m_288;  // +0x288, 4 fn
            u32 m_28c;  // +0x28c, 5 fn
        };
        Unk_ContestWordPair m_288p;
    };
    u8 unk_290[0x20];
    u32 m_2b0;  // +0x2b0, 3 fn
    void * m_2b4;  // +0x2b4, 1 fn
    u8 unk_2B8[0x1c];
    u32 m_2d4;  // +0x2d4, classgrow: game access sites
    u32 m_2d8;  // +0x2d8, classgrow: game access sites
    u8 unk_2DC[0x4];
    union {
        struct {
            u32 m_2e0;  // +0x2e0, 3 fn
            u32 m_2e4;  // +0x2e4, 3 fn
        };
        Unk_ContestWordPair m_2e0p;
    };
    u8 unk_2E8[0x3e4];
    u8 m_6cc;  // +0x6cc, 1 fn
    u8 m_6cd;  // +0x6cd, 1 fn
    u8 m_6ce;  // +0x6ce, 1 fn
    u8 m_6cf;  // +0x6cf, 1 fn
};

// 32-bit layout: at least 0x6d0 bytes (highest member seen); allocation sites disagree or are absent
#endif
