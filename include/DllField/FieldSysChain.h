#ifndef FIELDSYSCHAIN_H
#define FIELDSYSCHAIN_H

#include "types.h"
#include "DllField/FieldSmall.h"
#include "DllField/sub_DllField_000022A8.h"
#include "DllField/FieldSmall2.h"
#include "DllField/FieldMoveQuery.h"
#include "main/upstream/SwitchValues.h"
#include "main/Unk_Quad32.h"
#include "main/Unk_sub_main_0045AA78_Arg0_Arr.h"
#include "main/Unk_sub_main_004EAE58_Arg0.h"
#include "main/Unk_batch_004E62F8.h"

struct Unk_main_EventManager;

struct FieldMoveActor;
struct FieldMoveMapData;
#include "main/Unk_Rows_00463F68.h"

// The chain code.bin:003FE92C() -> m_0c -> m_1c -> m_0 reaches the big field work area
// (names and sizes are guesses; only the used offsets are the game's).
class FieldWork {
public:
    u8 m_unk00[0xE80];
    u32 m_e80;
    u8 m_unkE84[0xEF0 - 0xE84];
    u8 m_ef0[0x3418 - 0xEF0];    // handed to sub_DllField_000011C8
    u8 m_3418[0x129A0 - 0x3418];  // DllField 000581B0 puts its address in an event slot
    u32 m_129a0;
    u8 m_unk129A4[0x13140 - 0x129A4];
    u8 m_eventFlags[0x13648 - 0x13140];  // +0x13140: event flags start here (sub_0012FE90 tests one by id); their number is not known
    u8 m_13648[0x15394 - 0x13648];       // DllField 0004FD2C hands its address to sub_DllField_00002398
    Unk_FieldWork_15394 m_15394;
    u8 m_unk153D9[0x16AB8 - 0x15394 - sizeof(Unk_FieldWork_15394)];
    Unk_sub_main_004EAE58_Arg0 m_16ab8;  // DllField 0004F238
    u8 m_unk16AC0[0x195E0 - 0x16AB8 - sizeof(Unk_sub_main_004EAE58_Arg0)];
    Unk_main_Pairs m_195e0;      // +0x195E0: searched by sub_0045D0E4 (DllField 00095058)
    u8 m_unk197CC[0x19DDC - 0x197CC];
    Unk_QuadTable100 m_19ddc;   // looked up by DllField 0005FBC8
    u8 m_unk19DDCEnd[0x1BEB4 - 0x19DDC - sizeof(Unk_QuadTable100)];
    u32 m_1beb4;
    u8 m_unk1BEB8[0x1C8D4 - 0x1BEB8];
    u32 m_1c8d4;
    u8 m_unk1C8D8[0x1FDE0 - 0x1C8D8];
    Unk_sub_main_004EA798_Arg0 m_1fde0;  // DllField 0004F960
    u8 m_unk1FF7C[0x1FFF8 - 0x1FDE0 - sizeof(Unk_sub_main_004EA798_Arg0)];
    union {
        u32 m_1fff8;
        Unk_Rows_00463F68 m_1fff8rows;  // DllField 0005C498
    };
    u8 m_unk201D0[0x20400 - 0x1FFF8 - sizeof(Unk_Rows_00463F68)];
    union {
        u8 m_20400;             // first byte of the block the DllField script commands hand on
        Unk_sub_main_0045AA78_Arg0_Arr m_20400block;
        struct {
            u8 m_unk20400[0x2F798 - 0x20400];
            u8 m_2f798[1];      // the boxes DllField 0005A7AC takes a monster from
        };
    };
};

// five words the script request DllField 000577E4 hands on (guessed layout)
struct FieldPos1D0 {
    u8 m_00;                    // state the script request reports (DllField 000563E4)
    u8 m_01[3];
    u32 m_04;
    u8 m_08;
    u8 m_09;
    u16 m_0a;
    u16 m_0c;
    u16 m_0e;
    u16 m_10;
};

struct FieldSysActorId {
    u8 m_00[4];
    u16 m_4;
    u16 GetId() const { return m_4; }
};

class FieldSysSub1C {
public:
    FieldWork* m_work;  // 0x00
    void* GetEventFlags() { return m_work->m_eventFlags; }
    u8 m_unk04[0x14 - 0x04];
    struct Unk_main_EventPlayer* m_14;  // the party (sub_004D3630 counts its members)
    u8 m_unk18[0x1C - 0x18];
    struct Unk_DllField_EffectSys48Holder_1C_1C* m_1c;
    void* m_20;                 // handed on by DllField 0005B1E8
    void* m_24;
    union {
        struct {
            u8 m_unk28[0x124 - 0x28];
            u16 m_124;          // the actor id 0xFF stands for (DllField 0004D110)
        };
        struct {
            u8 m_unk28Id[0x120 - 0x28];
            FieldSysActorId m_120;  // the same id, read through its sub-object (DllField 0004CCAC)
        };
    };
    u8 m_unk126[0x1D0 - 0x126];
    FieldPos1D0 m_1d0;
};

// The object at +0xAA0 of the 0x100 sub-object (guessed name).
// 0x28-byte record: a kind, eight floats and two flags (guessed names)
struct FieldRec {
    u8 m_kind;
    FieldVec8 m_vec;
    u8 m_flagA;
    u8 m_flagB;
};

// the argument block of the record setters
struct FieldRecSrc {
    s32 m_00;
    s32 m_kind;
    FieldVec8 m_vec;
};

// read through Unk_DllField_EffectWork::m_1c: two saved records
struct FieldRecWork {
    struct Unk_DllField_MsgFont_00054308 *m_0;  // the font of the script message windows (DllField 00059510)
    u8 m_unk04[0x20 - 0x04];
    s64 m_20;                    // the start time, read by DllField 0005FB68 (elapsed time)
    FieldRec m_28;
    FieldRec m_50;
    u8 m_unk78[0xA4 - 0x78];
    struct Unk_DllField_struct_00094C64* m_a4;   // may be missing (DllField 00055244)
};

class FieldMgrAA0 {
public:
    u8 m_unk00[0xE8];
    u8 m_e8;
    u8 m_unkE9[0xF4 - 0xE9];
    u32 m_f4;
    u32 m_f8;
    u8 m_unkFC[0x138 - 0xFC];
    u32 m_138;                // copied to m_f4 (main 00483034)
    u32 m_13c;                // copied to m_f8
    u8 m_unk140[0x1A4 - 0x140];
    FieldRec m_1a4[2];        // the current and the next camera key
    u8 m_unk1F4[0x34C - 0x1F4];
    u32 m_34c;
};

// read through FieldMgr48::m_164
struct FieldMgr164 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(s32 a1, s32 a2);
    u8 m_04[8];
    FieldMoveActor* m_c;        // the player's actor; passed to the calls through DllField stubs 00001B40 and 00000BE0
    u8 m_10[4];
    u8 m_14;                    // the move kind sub_DllField_00069570 tests (DllField 000DE430)
    u8 m_15[0x6c0 - 0x15];
    FieldMoveQuery m_6c0;       // where the player stands (DllField 000DDDB0)
    FieldMoveQuery m_6f8;       // the cell the player moves to
    u8 m_730[0x7d0 - 0x730];
    u8 m_7d0;
    s8 m_7d1;                   // DllField 0008EF9C
};

// the object at FieldMgr100 +0x13A0 as DllField 0005F054 sees it: one flag byte at +0x10 (the rest is not known)
struct Unk_FieldMgr100_13A0 {
    u8 m_unk00[0x10];
    u8 m_10;
};

class FieldMgr100 {
public:
    u8 m_unk00[0x18];
    void* m_18;                 // passed to 0012FA94 with a zero (DllField 0002F594)
    u8 m_unk1C[0x34 - 0x1C];
    struct FieldSeqSystem* m_34; // scene (DllField 00030670)
    u8 m_unk38[0xAA0 - 0x38];
    FieldMgrAA0* m_aa0;
    void* m_aa4;
    u8 m_unkAA8[0xB7C - 0xAA8];
    void* m_b7c;                // fade target (DllField 0004F440)
    u8 m_unkB80[0xBC0 - 0xB80];
    void* m_bc0;
    u8 m_unkBC4[0xE54 - 0xBC4];
    s8 m_e54;                   // -1 = none (DllField 0008747C, 00030FE8, 00032824)
    u8 m_unkE55[0xE7C - 0xE55];
    f32 m_e7c;                  // +0xE7C: angle the way of a mover is compared with (DllField 000E63DC)
    u8 m_unkE80[0xFC8 - 0xE80];
    u8 m_fc8;                   // +0xFC8: 1 = the angle counts (DllField 000E63DC)
    u8 m_unkFC9[0x13A0 - 0xFC9];
    union {
        FieldClamp m_13a0;          // +0x13A0 (DllField 0002C884)
        Unk_FieldMgr100_13A0 m_13a0_blk;  // the same bytes; DllField 0005F054 clears the byte at +0x10
    };

    // g6t883: one-instruction getter armlink inlined and dropped (src/DllField/removed/FieldSysChain.cpp)
    FieldMgrAA0* GetAA0() const;
    void* GetBC0() const;
};

// read through FieldMgr48::m_60 (DllField 00054C4C): the event manager of the player events
struct FieldMgr60 {
    u8 m_00[0x18];
    union {
        FieldMoveMapData* m_18;
        Unk_main_EventManager* m_18events;  // what the script commands queue their events on (DllField 00095A00)
    };
    struct FieldMgr60Sub1C* m_1c;  // DllField 00026E28
    u8 m_20[0x2c - 0x20];
    struct FieldMgr60Mode* m_2c;    // may be missing (DllField 000DE430)
    u8 m_30[0x36c0 - 0x30];
    struct FieldEvTable* m_36c0; // handed to the calls of DllField 0005BE50
};

struct FieldBasePcData {        // DllField 00026E28, 00026EE0
    u32 m_0;                    // kind
    u32 m_4;
    u8 m_8[8];
    s8 m_10;
    u8 m_11[3];
    s8 m_14;
    s8 m_15;
};

struct FieldMgr60Sub1C {
    u8 m_00[0x1E4];
    FieldBasePcData* m_1e4;
};

struct FieldMgr60Mode {
    u8 m_00[0x1c];
    u8 m_1c;                    // 7 and 8 switch the attached effect on and off (DllField 000DE430)
};

// read through FieldSysMgr::m_64 by the script commands (DllField 00095058, 000957D4)
struct FieldScriptUnit64 {
    u8 m_00[0x838];
    s8 m_838;
    u8 m_839[0xAE1 - 0x839];
    u8 m_ae1;
    u8 m_ae2[0xAF0 - 0xAE2];
    u8 m_af0;
    u8 m_af1[0xAF8 - 0xAF1];
    s32 m_af8;
};

// read through FieldMgr48::m_178 (DllField 000DE430)
struct FieldMgr178 {
    u8 m_00[0x40];
    void* m_40;
};

class FieldMgr48 {
public:
    u8 m_unk00[0x24];
    void* m_24;                 // handed to the field table slots (DllField 0005E388)
    u8 m_unk28[0x60 - 0x28];
    FieldMgr60* m_60;
    u8 m_unk64[0xf0 - 0x64];
    u16 m_f0;                   // read by DllField 00062684 as the work id
    u8 m_unkF2[0xf4 - 0xf2];
    struct Unk_Work_003D5CC8* m_f4;  // asked by sub_004D8778 (DllField 000DE430), read by sub_004D88E8 (000577E4)
    u8 m_unkF8[0x100 - 0xf8];
    FieldMgr100* m_100;
    // g6t883: one-instruction getter armlink inlined and dropped (src/DllField/removed/FieldSysChain.cpp);
    // "mov r0, rX; ldr r0, [r0, #0x100]; ldr r0, [r0, #0xaa0]" is Get100()->GetAA0()
    FieldMgr100* Get100() const;
    u8 m_unk104[0x108 - 0x104];
    u8* m_108;                  // handed to sub_DllField_0001DDC8
    FieldMoveMapData* m_10c;    // the grid map (DllField 000896E0)
    u8 m_unk110[0x14C - 0x110];
    void* m_14c;                // the input of the move codes (DllField 000E1C38)
    // armlink inlined and dropped it (src/DllField/removed/FieldSysChain.cpp)
    void* Get14C() const;
    u8 m_unk150[0x164 - 0x150];
    struct FieldMgr164* m_164;
    // armlink inlined and dropped it (src/DllField/removed/FieldSysChain.cpp)
    struct FieldMgr164* Get164() const;
    u8 m_unk168[0x170 - 0x168];
    void* m_170;
    u8 m_unk174[4];
    FieldMgr178* m_178;
    u8 m_unk17C[0x19C - 0x17C];
    void* m_19c;
    void* m_1a0;                // what the gym warp events start (DllField 00028A40, stub 000018B0) and end (00028930, stub 00001878)
};

class FieldSysMgr {
public:
    u8 m_unk00[0x18];
    void* m_18;                 // parent of the field event players' work heap
    FieldSysSub1C* m_1c;
    u8 m_unk20[0x20];
    void* m_40;
    u8 m_unk44[4];
    FieldMgr48* m_48;
    u8 m_unk4C[0x54 - 0x4C];
    void* m_54;                 // argument of sub_004E4600
    u8 m_unk58[0x64 - 0x58];
    union {
        FieldScriptUnit64* m_64;
        f32 m_64f;              // read as a float by DllField 00095164, 00095340, 00095A00, 00095CE8
    };
};

#endif
