#ifndef UNK_STRUCTORLAYOUTS_H
#define UNK_STRUCTORLAYOUTS_H

#include "HeapNew.h"
#include "proto/sub_002FFAAC.h"
#include "Unk_main_vtable_005DD470.h"
#include "types.h"
#include "Unk_main_RootObject.h"
#include "Unk_main_vtable_005D47C0.h"
#include "Unk_DestructibleMember.h"
#include "Unk_main_vtable_005E0D68.h"
#include "Unk_main_vtable_005DD480.h"
#include "Unk_main_vtable_005DB034.h"
#include "Unk_main_vtable_005DE7EC.h"
#include "Unk_main_vtable_005D4850.h"
#include "Unk_main_vtable_005DBDAC.h"
#include "Unk_main_vtable_005DE8B0.h"
#include "Unk_main_vtable_005D78D4.h"

// Unknown classes of the small constructor/destructor pass, in every program,
// grouped by vtable layout: slot count, whether slots 0-1 are the complete and
// deleting destructors, and whether a destructible member follows. Classes that
// share a layout are declared once through that layout's macro. Each instance is
// still its own class, named by its primary vtable in its program
// (scripts/battle_vtables.py), because the compiler's vtable store names
// _ZTV<class>. Slot names and signatures beyond the destructors are unknown.

// --- Destructor in slots 0-1 and a destructible member ----------------------

// 2 slots
#define UNK_LAYOUT_DTOR2_MEMBER(Name) \
    struct Name { \
        virtual ~Name(); \
        Unk_DestructibleMember m_member; \
    }

UNK_LAYOUT_DTOR2_MEMBER(Unk_main_vtable_005D4E00);
UNK_LAYOUT_DTOR2_MEMBER(Unk_main_vtable_005D6184);
UNK_LAYOUT_DTOR2_MEMBER(Unk_main_vtable_005D6854);
UNK_LAYOUT_DTOR2_MEMBER(Unk_main_vtable_005D6864);
UNK_LAYOUT_DTOR2_MEMBER(Unk_main_vtable_005D8AFC);
UNK_LAYOUT_DTOR2_MEMBER(Unk_main_vtable_005D9068);
UNK_LAYOUT_DTOR2_MEMBER(Unk_main_vtable_005D9164);
UNK_LAYOUT_DTOR2_MEMBER(Unk_main_vtable_005D9A1C);
UNK_LAYOUT_DTOR2_MEMBER(Unk_main_vtable_005D9F78);
UNK_LAYOUT_DTOR2_MEMBER(Unk_main_vtable_005DA320);
UNK_LAYOUT_DTOR2_MEMBER(Unk_main_vtable_005DA510);
UNK_LAYOUT_DTOR2_MEMBER(Unk_DllBattleMatch_vtable_0001EDE8);
UNK_LAYOUT_DTOR2_MEMBER(Unk_DllBattleVideoPlayer_vtable_0000FE68);
UNK_LAYOUT_DTOR2_MEMBER(Unk_DllGts_vtable_00020140);
UNK_LAYOUT_DTOR2_MEMBER(Unk_DllGts_vtable_000201C0);
UNK_LAYOUT_DTOR2_MEMBER(Unk_DllGts_vtable_00020210);
UNK_LAYOUT_DTOR2_MEMBER(Unk_DllGts_vtable_000202A0);
UNK_LAYOUT_DTOR2_MEMBER(Unk_DllGts_vtable_000202C0);
UNK_LAYOUT_DTOR2_MEMBER(Unk_DllGts_vtable_000202D0);
UNK_LAYOUT_DTOR2_MEMBER(Unk_DllSangoStaffroll_vtable_00006650);
UNK_LAYOUT_DTOR2_MEMBER(Unk_main_vtable_005D6130);
UNK_LAYOUT_DTOR2_MEMBER(Unk_main_vtable_005D6140);
UNK_LAYOUT_DTOR2_MEMBER(Unk_main_vtable_005D6150);
UNK_LAYOUT_DTOR2_MEMBER(Unk_main_vtable_005DAAB8);
UNK_LAYOUT_DTOR2_MEMBER(Unk_main_vtable_005DAC58);
UNK_LAYOUT_DTOR2_MEMBER(Unk_main_vtable_005DB3C0);
UNK_LAYOUT_DTOR2_MEMBER(Unk_main_vtable_005DB43C);
UNK_LAYOUT_DTOR2_MEMBER(Unk_main_vtable_005DC980);
UNK_LAYOUT_DTOR2_MEMBER(Unk_main_vtable_005DD9AC);
UNK_LAYOUT_DTOR2_MEMBER(Unk_main_vtable_005DE33C);
UNK_LAYOUT_DTOR2_MEMBER(Unk_main_vtable_005DF8D0);
UNK_LAYOUT_DTOR2_MEMBER(Unk_main_vtable_005DF8E0);
UNK_LAYOUT_DTOR2_MEMBER(Unk_main_vtable_005DF8F0);
UNK_LAYOUT_DTOR2_MEMBER(Unk_main_vtable_005DF900);
UNK_LAYOUT_DTOR2_MEMBER(Unk_main_vtable_005DFD18);
UNK_LAYOUT_DTOR2_MEMBER(Unk_main_vtable_005E04E4);
UNK_LAYOUT_DTOR2_MEMBER(Unk_main_vtable_005E04F4);

// 3 slots
#define UNK_LAYOUT_DTOR3_MEMBER(Name) \
    struct Name { \
        virtual ~Name(); \
        virtual void vf2(); \
        Unk_DestructibleMember m_member; \
    }

UNK_LAYOUT_DTOR3_MEMBER(Unk_main_vtable_005DC62C);

// 4 slots
#define UNK_LAYOUT_DTOR4_MEMBER(Name) \
    struct Name { \
        virtual ~Name(); \
        virtual void vf2(); \
        virtual void vf3(); \
        Unk_DestructibleMember m_member; \
    }

UNK_LAYOUT_DTOR4_MEMBER(Unk_main_vtable_005DC484);
UNK_LAYOUT_DTOR4_MEMBER(Unk_main_vtable_005DC49C);
UNK_LAYOUT_DTOR4_MEMBER(Unk_main_vtable_005DF96C);

// 5 slots
#define UNK_LAYOUT_DTOR5_MEMBER(Name) \
    struct Name { \
        virtual ~Name(); \
        virtual void vf2(); \
        virtual void vf3(); \
        virtual void vf4(); \
        Unk_DestructibleMember m_member; \
    }

UNK_LAYOUT_DTOR5_MEMBER(Unk_main_vtable_005DA6C8);
// Unk_DllRandomTrade_vtable_000054CC has its own header (real fields); only Structors.cpp of DllRandomTrade
// (UNK_STRUCTORS_LAYOUT_054CC) needs the member-bearing layout, every other includer gets the real class (#256).
#ifdef UNK_STRUCTORS_LAYOUT_054CC
#define INCLUDE_UNK_DLLRANDOMTRADE_VTABLE_000054CC_H
UNK_LAYOUT_DTOR5_MEMBER(Unk_DllRandomTrade_vtable_000054CC);
#else
#include "DllRandomTrade/Unk_DllRandomTrade_vtable_000054CC.h"
#endif
UNK_LAYOUT_DTOR5_MEMBER(Unk_main_vtable_005DA6E4);

// 6 slots; the derived form overrides the same six slots of a 6-slot base
#define UNK_LAYOUT_DTOR6_MEMBER(Name) \
    struct Name { \
        virtual ~Name(); \
        virtual void vf2(); \
        virtual void vf3(); \
        virtual void vf4(); \
        virtual void vf5(); \
        Unk_DestructibleMember m_member; \
    }

#define UNK_LAYOUT_DTOR6_MEMBER_DERIVED(Name, Base) \
    struct Name : Base { \
        virtual ~Name(); \
        virtual void vf2(); \
        virtual void vf3(); \
        virtual void vf4(); \
        virtual void vf5(); \
        Unk_DestructibleMember m_member; \
    }

// 7 slots
#define UNK_LAYOUT_DTOR7_MEMBER(Name) \
    struct Name { \
        virtual ~Name(); \
        virtual void vf2(); \
        virtual void vf3(); \
        virtual void vf4(); \
        virtual void vf5(); \
        virtual void vf6(); \
        Unk_DestructibleMember m_member; \
    }

UNK_LAYOUT_DTOR7_MEMBER(Unk_main_vtable_005DB9B4);
#include "Unk_main_vtable_005DC704.h"  // its own header now (one class, one header: g6t794)

// 17 slots
#define UNK_LAYOUT_DTOR17_MEMBER(Name) \
    struct Name { \
        virtual ~Name(); \
        virtual void vf2(); \
        virtual void vf3(); \
        virtual void vf4(); \
        virtual void vf5(); \
        virtual void vf6(); \
        virtual void vf7(); \
        virtual void vf8(); \
        virtual void vf9(); \
        virtual void vf10(); \
        virtual void vf11(); \
        virtual void vf12(); \
        virtual void vf13(); \
        virtual void vf14(); \
        virtual void vf15(); \
        virtual void vf16(); \
        Unk_DestructibleMember m_member; \
    }

UNK_LAYOUT_DTOR17_MEMBER(Unk_main_vtable_005DD6AC);
UNK_LAYOUT_DTOR17_MEMBER(Unk_main_vtable_005DFA70);

// --- Destructor in slots 0-1, no member: a 6-slot base ----------------------

#define UNK_LAYOUT_DTOR6(Name) \
    struct Name { \
        virtual ~Name(); \
        virtual void vf2(); \
        virtual void vf3(); \
        virtual void vf4(); \
        virtual void vf5(); \
    }

// local-destructor Unk_main_vtable_005DC1FC code.bin:0x0032AF98
UNK_LAYOUT_DTOR6_MEMBER(Unk_main_vtable_005DC1FC);
UNK_LAYOUT_DTOR6_MEMBER(Unk_DllContestVtable_000150B0);
UNK_LAYOUT_DTOR6_MEMBER(Unk_main_vtable_005E0DE8);

// local-destructor Unk_main_vtable_005D47C0 code.bin:0x001E838C
// local-destructor Unk_DllSkyTrip_vtable_0000DF10 DllSkyTrip:0x00008458
UNK_LAYOUT_DTOR6(Unk_DllSkyTrip_vtable_0000DF10);

// Unk_main_vtable_005DAD0C has its own header (real fields, no destructible member). Only the
// constructor/destructor pass (Structors.cpp, which defines UNK_STRUCTORS_LAYOUT_DAD0C) needs the
// member-bearing layout; every other includer gets the real class, and the layout class is not
// declared a second time (#256).
#ifdef UNK_STRUCTORS_LAYOUT_DAD0C
#define UNK_MAIN_VTABLE_005DAD0C_H
UNK_LAYOUT_DTOR6_MEMBER(Unk_main_vtable_005DAD0C);
#else
#include "Unk_main_vtable_005DAD0C.h"
#endif

UNK_LAYOUT_DTOR6_MEMBER_DERIVED(Unk_main_vtable_005DC32C, Unk_main_vtable_005DC1FC);
UNK_LAYOUT_DTOR6_MEMBER_DERIVED(Unk_main_vtable_005DEE24, Unk_main_vtable_005D47C0);
UNK_LAYOUT_DTOR6_MEMBER_DERIVED(Unk_DllSkyTrip_vtable_0000DFCC, Unk_DllSkyTrip_vtable_0000DF10);

// --- Single-class destructor layouts ----------------------------------------

// 9 slots
struct Unk_main_vtable_005D57A8 {
    virtual ~Unk_main_vtable_005D57A8();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6(u32 a1, u32 a2);
    virtual void vf7();
    virtual void vf8(u32 a1, u32 a2);
    Unk_DestructibleMember m_member;
};

// 13 slots
struct Unk_main_vtable_005D6C50 : public Unk_main_RootObject {
    virtual ~Unk_main_vtable_005D6C50();
    virtual void vf2();
    virtual void vf3(u32 a1, u32 a2);
    virtual void vf4();
    virtual void vf5(u32 a1, u32 a2);
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10(u32 a1);
    virtual void vf11(u32 a1);
    virtual void vf12(u32 a1);
    Unk_DestructibleMember m_member;
};

// --- Destructor that resets fields after the vtable store -------------------

// 5 slots; m_4 = 0
struct Unk_main_vtable_005DC5AC {
    Unk_main_vtable_005DC5AC();
    virtual ~Unk_main_vtable_005DC5AC();
    virtual u32 vf3(s32 key, u32 value);  // slot 2
    virtual void vf2();                   // slot 3
    virtual void vf4();
    void SetState(u32 value);  // out of line: armlink inlined it at its calls (str r1,[r0,#4])
    u32 m_4;
    u8 unk_8[0x200];
    u16 m_208;  // +0x208
    u8 m_20a;  // +0x20a, classgrow: game access sites
};

// 26 slots; m_18 = -1
struct Unk_main_vtable_005DE59C {
    virtual ~Unk_main_vtable_005DE59C();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4(u32 a1);
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14(u32 a1);
    virtual void vf15(u32 a1);
    virtual void vf16();
    virtual void vf17();
    virtual void vf18();
    virtual void vf19();
    virtual void vf20(u32 a1, u32 a2, u32 a3);
    virtual void vf21();
    virtual void vf22(u32 a1, u32 a2);
    virtual void vf23(u32 a1);
    virtual void vf24(u32 a1);
    virtual void vf25();
    u32 m_4;  // +0x4, classgrow: game access sites
    s32 m_8;  // +0x8, landlint_m2c owner fold
    u32 m_c;  // +0xc, classgrow: game access sites
    u8 m_10;  // +0x10, landlint_m2c owner fold
    u8 unk_11[0x7];
    s32 m_18;
};

// --- Constructor only; no virtual destructor in the table -------------------

// 2 slots
#define UNK_LAYOUT_CTOR2(Name) \
    struct Name { \
        virtual void vf0(); \
        virtual void vf1(); \
        Name(); \
    }

UNK_LAYOUT_CTOR2(Unk_main_vtable_005D4D90);
UNK_LAYOUT_CTOR2(Unk_main_vtable_005D6BA0);
UNK_LAYOUT_CTOR2(Unk_main_vtable_005D7668);

// 3 slots
#define UNK_LAYOUT_CTOR3(Name) \
    struct Name { \
        virtual void vf0(); \
        virtual void vf1(); \
        virtual void vf2(); \
        Name(); \
    }

UNK_LAYOUT_CTOR3(Unk_main_vtable_005D9D28);



// --- Constructors that also initialise fields --------------------------------

// 2 slots; one u32 argument stored twice
#define UNK_LAYOUT_CTOR2_ARG_TWICE(Name) \
    struct Name { \
        virtual void vf0(); \
        virtual void vf1(); \
        Name(u32 a); \
        u32 m_4; \
        u32 m_8; \
    }

struct Unk_DllUSAreaTenji_vtable_0000108C {
    virtual ~Unk_DllUSAreaTenji_vtable_0000108C();
    virtual void vf2_();  // slot 2 (typeinfer: vtable of 14 slots in the binary)
    virtual void vf3_();  // slot 3 (typeinfer: vtable of 14 slots in the binary)
    virtual void vf4_();  // slot 4 (typeinfer: vtable of 14 slots in the binary)
    virtual void vf5_();  // slot 5 (typeinfer: vtable of 14 slots in the binary)
    virtual void vf6_();  // slot 6 (typeinfer: vtable of 14 slots in the binary)
    virtual void vf7_();  // slot 7 (typeinfer: vtable of 14 slots in the binary)
    virtual void vf8_();  // slot 8 (typeinfer: vtable of 14 slots in the binary)
    virtual void vf9_();  // slot 9 (typeinfer: vtable of 14 slots in the binary)
    virtual void vf10_();  // slot 10 (typeinfer: vtable of 14 slots in the binary)
    virtual void vf11_(u32 a1);  // slot 11 (typeinfer: vtable of 14 slots in the binary)
    virtual void vf12_();  // slot 12 (typeinfer: vtable of 14 slots in the binary)
    virtual void vf13_();  // slot 13 (typeinfer: vtable of 14 slots in the binary)
    Unk_DllUSAreaTenji_vtable_0000108C(u32 a);
    u32 m_4;
    u32 m_8;
};
UNK_LAYOUT_CTOR2_ARG_TWICE(Unk_DllUSBigFourDragon_vtable_00001068);

// one u32 argument and a cleared u8 flag; 2 and 4 slots
struct Unk_main_vtable_005D4800 {
    virtual ~Unk_main_vtable_005D4800();
    Unk_main_vtable_005D4800(u32 a);
    u32 m_4;
    u8 m_8;
};

struct Unk_main_vtable_005DE60C {
    virtual ~Unk_main_vtable_005DE60C();
    virtual void vf2();
    virtual void vf3(u32 a1);
    Unk_main_vtable_005DE60C(u32 a);
    Unk_main_vtable_005DE60C(class Unk_main_Heap *heap);  // the same ctor
    union {
        u32 m_4;  // as the constructor takes it
        class Unk_main_Heap *m_childHeap;  // the child heap it owns (DressUp core factories)
        struct Unk_main_Heap13 *m_heap13;  // the same heap where slot 13 is called (0x0049F088)
        struct Unk_Rec28_Source *m_source;  // the same heap as a request's source (0x00478EF8)
    };
    u8 m_8;
};





// 4 slots; cleared u32
// the object owned by 005DE108: lives in a heap and goes back to it
struct Unk_main_vtable_005DE108_Owned {
    virtual ~Unk_main_vtable_005DE108_Owned();
    Unk_main_Heap *m_4;  // the heap it was allocated from
    static __forceinline void Destroy(Unk_main_vtable_005DE108_Owned *p) {
        p->~Unk_main_vtable_005DE108_Owned();
        p->m_4->vf3(p);
    }
};

struct Unk_main_vtable_005DE108 {
    virtual ~Unk_main_vtable_005DE108();  // slots 0,1
    static void operator delete(void *p) { sub_002FFAAC(p); }
    virtual void vf2(s32 a1, s32 a2);
    virtual void vf3();
    Unk_main_vtable_005DE108();
    Unk_main_vtable_005DE108_Owned *m_4;
};


#endif
