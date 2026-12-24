
#ifndef UNK_DLLBATTLE_VTABLE_000E57E0_H
#define UNK_DLLBATTLE_VTABLE_000E57E0_H
#include "Vec3.h"

#include "types.h"
#include "DllBattle/Unk_DllBattle_PokeParam.h"
#include "MemberRecords.h"

struct Unk_DllBattle_SlotTable;
struct Unk_DllBattle_flow_00033140_A0;
struct Unk_DllBattle_Ctx2 {
    void* m_0;  // +0x0: width from 35 function(s)
    u8 m_4;  // +0x4: width from 2 function(s)
    u8 m_5;  // +0x5: width from 3 function(s)
    u8 m_6;  // +0x6: width from 1 function(s)
    u8 unk_7[0x1];
    u32 m_8;  // +0x8: width from 3 function(s)
    void* m_c;  // +0xc: width from 52 function(s)
    void* m_10;  // +0x10: width from 3 function(s)
    u32 m_14;  // +0x14: width from 6 function(s)
    u8 m_18;  // +0x18: width from 1 function(s)
    u8 unk_19[0x3];
    void* m_1c;
};
struct Unk_DllBattle_CtxRec {
    void* m_0;  // +0x0: width from 35 function(s)
    u8 m_4;  // +0x4: width from 2 function(s)
    u8 m_5;  // +0x5: width from 3 function(s)
    u8 m_6;  // +0x6: width from 1 function(s)
    u8 unk_7[0x1];
    u32 m_8;  // +0x8: width from 3 function(s)
    void* m_c;  // +0xc: width from 52 function(s)
    void* m_10;  // +0x10: width from 3 function(s)
    u32 m_14;  // +0x14: width from 6 function(s)
    u8 m_18;  // +0x18: width from 1 function(s)
    u8 unk_19[0x3];
    void* m_1c;  // +0x1c: width from 3 function(s)
    u32 m_20;  // +0x20: width from 1 function(s)
    u8 unk_24[0x4];
    void* m_28;  // +0x28: width from 1 function(s)
};
struct Unk_DllBattle_CtxCfg {
    u8 unk_0;
    u8 m_1;
    u8 m_2;
    u8 unk_3;
    union {
        struct {
            u8 m_4;  // +0x4: width from 2 function(s)
            u8 m_5;  // +0x5: width from 3 function(s)
            u8 m_6;  // +0x6: width from 1 function(s)
            u8 unk_7[0x1];
        };
        struct {
            u32 m_4_0 : 24;
            u32 m_4_24 : 8;  // +0x7, read as the top of the word
        };
    };
    u32 m_8;  // +0x8: width from 3 function(s)
    void* m_c;  // +0xc: width from 52 function(s)
    void* m_10;  // +0x10: width from 3 function(s)
    u32 m_14;  // +0x14: width from 6 function(s)
    u8 m_18;  // +0x18: width from 1 function(s)
    u8 unk_19[0x3];
    void* m_1c;  // +0x1c: width from 3 function(s)
    u32 m_20;  // +0x20: width from 1 function(s)
    u8 unk_24[0x4];
    void* m_28;  // +0x28: width from 1 function(s)
    u32 m_2c;  // +0x2c: width from 2 function(s)
    u8 unk_30[0x30];
    u32 m_60;  // +0x60: width from 2 function(s)
    u32 m_64;  // +0x64: width from 2 function(s)
    void* m_68;  // +0x68: width from 2 function(s)
    void* m_6c;  // +0x6c: width from 2 function(s)
    void* m_70;  // +0x70: width from 2 function(s)
    void* m_74;  // +0x74: width from 2 function(s)
    void* m_78;  // +0x78: width from 2 function(s)
    u32 m_7c;  // +0x7c: width from 2 function(s)
    u32 m_80;  // +0x80: width from 2 function(s)
    u8 unk_84[0x4];
    u32 m_88;  // +0x88: width from 1 function(s)
    u32 m_8c;  // +0x8c: width from 3 function(s)
    u32 m_90;  // +0x90: width from 3 function(s)
    u8 m_94;  // +0x94: width from 3 function(s)
    u8 unk_95[0xf];
    u8 m_a4;  // +0xa4: width from 1 function(s)
    u8 unk_A5[0x7];
    void* m_ac;  // +0xac: width from 1 function(s)
    u8 unk_B0[0xc];
    Unk_DllBattle_CtxRec m_bc[2];
};
struct Unk_DllBattle_Ctx {
    void* m_0;  // +0x0: width from 35 function(s)
    u8 m_4;  // +0x4: width from 2 function(s)
    u8 m_5;  // +0x5: width from 3 function(s)
    u8 m_6;  // +0x6: width from 1 function(s)
    u8 unk_7[0x1];
    u32 m_8;  // +0x8: width from 3 function(s)
    void* m_c;  // +0xc: width from 52 function(s)
    Unk_DllBattle_CtxCfg *m_10;
    u32 m_14;  // +0x14: width from 6 function(s)
    u8 m_18;  // +0x18: width from 1 function(s)
    u8 unk_19[0x3];
    void* m_1c;  // +0x1c: width from 3 function(s)
    u32 m_20;  // +0x20: width from 1 function(s)
    u8 unk_24[0x4];
    void* m_28;  // +0x28: width from 1 function(s)
    u32 m_2c;  // +0x2c: width from 2 function(s)
    u8 unk_30[0x8];
    Unk_DllBattle_Ctx2 *m_38;
    u8 unk_3c[0x48];
    u8 m_84[4];
    u8 unk_88[0x78d];
    u8 m_815;
    u8 unk_816[6];
    u8 m_81c;  // +0x81c: bit 2 read by Cmd::StepF414
    bool FlagMatches(u32 f);
    bool SlotUsed(u32 i);
    u8 f_FilterOrFF(Unk_DllBattle_SlotTable *a, u8 b);  // DllBattle:000D13E4
    u8 f_Plus2IfMode3(u8 a);  // DllBattle:000D1E08
    Unk_DllBattle_CtxRec *f_Rec(u32 i);  // DllBattle:000D1E2C
};
struct Unk_DllBattle_SlotTable;

class Unk_main_Heap;
class Unk_DllBattle_Actor;
struct BtlEffectMgr;
struct BtlTaskMgr;  // DllBattle/BtlSendOutTask.h
class Unk_main_0037858C;
class Unk_main_vtable_005DDC80;
class Unk_main_vtable_005E1318;
class Unk_main_vtable_005E0EF0;
class Unk_main_vtable_005DECDC;
class Unk_main_vtable_005DDA20;
struct Unk_DllBattle_Obj80;
struct Unk_DllBattle_Obj1D8;
struct Unk_DllBattle_Obj1DC;
struct Unk_DllBattle_Vf14Res;

// Unknown polymorphic helper object (slot count guessed from the slots the battle controller calls).
struct Unk_DllBattle_Obj {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4(int a);
    virtual void vf5();
    virtual bool vf6();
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
    virtual s32 vf25();
    struct Unk_DllBattle_Gfx *m_4;  // +0x4: the heap its users allocate from (0x00038E18)
    u8 unk_8[0x204];
    Vec3 m_20c;
};

// Polymorphic graphics-node-like object seen through several members (vtable slot offsets 0x4..0x120 are called;
// all members typed with it are ASSUMED to share one base class: only the called slot set differs).
// g6t1646: the records sub_DllBattle_0004860C walks each frame (roles from its accesses)
class Unk_DllBattle_vtable_000E57E0;
struct Unk_DllBattle_Gfx;
struct Unk_DllBattle_EmitterRec {
    u32 m_0;
    u8 m_4;
    u8 unk_5[0x1f];
};
struct Unk_DllBattle_Emitter {
    virtual ~Unk_DllBattle_Emitter();
    u8 unk_4[0x49];
    u8 m_4d;
    u8 unk_4E[0x66];
    Unk_DllBattle_EmitterRec *m_b4;
    u8 unk_B8[0x20];
    s32 m_d8;
    s32 m_dc;
    s32 m_e0;
    s32 m_e4;
    u32 m_e8;
    u8 unk_EC[0x150];
    s32 m_23c;
};
struct Unk_DllBattle_Rec418 {
    Unk_DllBattle_vtable_000E57E0 *m_0;
    u32 m_4;
    void *m_8;
    void *m_c;
    void *m_10;
    u8 unk_14[0x90];
    f32 m_a4;
    f32 m_a8;
};
struct Unk_DllBattle_Rec444Sub {
    u8 unk_0[0x14];
    u32 m_14;
};
struct Unk_DllBattle_Rec444 {
    u8 unk_0[0xc];
    void *m_c;
    Unk_DllBattle_Rec444Sub *m_10;
    u8 m_14;
};
struct Unk_DllBattle_RecCA4 {
    u8 unk_0[0x24];
    void *m_24;
};
struct Unk_DllBattle_Gfx {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4(s32 on);
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void* vf13();  // g6t999: returns the heap the caller allocates from (0x000817CC)
    virtual void vf14();
    virtual void vf15(const Vec3 *pos, const Vec3 *target);
    virtual void vf16();
    virtual void vf17();
    virtual void vf18();
    virtual void vf19();
    virtual f32 vf20();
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
    virtual bool vf31();
    virtual void vf32(s32 on);
    virtual void vf33();
    virtual void vf34();
    virtual void vf35();
    virtual void vf36();
    virtual void vf37();
    virtual s32 vf38();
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
    virtual void vf55(s32 a1);
    virtual void vf56();
    virtual void vf57();
    virtual void vf58();
    virtual void vf59(u8 a1);
    virtual void vf60();
    virtual void vf61(s32 a1, Vec3 *out);
    virtual void vf62();
    virtual void vf63();
    virtual void vf64();
    virtual void vf65();
    virtual void vf66();
    virtual void vf67();
    virtual void vf68(s32 a1, s32 a2);
    virtual void vf69();
    virtual void vf70();
    virtual void vf71();
    virtual void vf72();
    u8 unk_4[0xb4];
    Unk_DllBattle_vtable_000E57E0 *m_b8;  // +0xb8: the battle screen
    s32 m_bc;
    u32 m_c0;  // +0xc0: the low byte is tested (0x00031DE0)
    u8 unk_C4[0x30];
    Unk_main_vtable_005DDC80 *m_f4;  // +0xf4
    void *m_f8;
    u8 unk_FC[0x4];
    Unk_main_vtable_005E1318 *m_100;  // +0x100
    u8 unk_104[0x58];
    Unk_main_0037858C *m_15c;  // +0x15c: a camera
    u8 unk_160[0x4];
    Unk_main_vtable_005E0EF0 *m_164;
    u8 unk_168[0xc];
    s32 m_174;
    f32 m_178;  // +0x178: the scale of an actor without a size class
    u8 m_17c;
    u8 unk_17D;
    u8 m_17e;
    u8 unk_17F[0x11];
    u8 m_190;
    u8 unk_191[0x2];
    s8 m_193;
    u8 m_194;  // +0x194
    u8 unk_195[0x7];
    s32 m_19c;
    s32 m_1a0;
    s32 m_1a4;
};

struct Unk_DllBattle_Rec234 {
    void* m_0;  // +0x0: width from 35 function(s)
    u8 m_4;  // +0x4: width from 2 function(s)
    u8 m_5;  // +0x5: width from 3 function(s)
    u8 m_6;  // +0x6: width from 1 function(s)
    u8 unk_7[0x1];
    void *m_8;
    u32 m_c;
    void *m_10;
    u8 m_14;
};

#include "DllBattle/BtlPair.h"
#include "DllBattle/Unk_DllBattle_vtable_000E51A0.h"
// the stopwatches of the view (0x0005EAF0 starts, 0x0005EA04 stops)
struct Unk_DllBattle_StopWatch {
    u32 m_start[2];
    u32 m_total[2];
};
// a layout with its two heaps (0x00486D18 fills m_0 / m_4)
struct Unk_DllBattle_LayoutSlot {
    struct Unk_DllBattle_Gfx *m_0;
    struct Unk_DllBattle_Gfx *m_4;
    void *m_8;
    u32 m_c;
    void *m_10;
    u8 m_14;
};

class Unk_DllBattle_vtable_000E57E0;
struct Unk_DllBattle_Sub190_84;
struct Unk_DllBattle_Sub190_80;
struct Unk_DllBattle_Sub190 {
    Unk_DllBattle_Obj* m_0;
    u8 m_4;  // +0x4: width from 2 function(s)
    u8 m_5;  // +0x5: width from 3 function(s)
    u8 m_6;  // +0x6: width from 1 function(s)
    u8 unk_7[0x1];
    u8 m_8;
    u8 unk_9[0x3];
    void* m_c;  // +0xc: width from 52 function(s)
    void* m_10;  // +0x10: width from 3 function(s)
    u32 m_14;  // +0x14: width from 6 function(s)
    u8 m_18;  // +0x18: width from 1 function(s)
    u8 unk_19[0x3];
    void* m_1c;  // +0x1c: width from 3 function(s)
    u32 m_20;  // +0x20: width from 1 function(s)
    u8 unk_24[0x4];
    void* m_28;  // +0x28: width from 1 function(s)
    u32 m_2c;  // +0x2c: width from 2 function(s)
    u8 unk_30[0xc];
    u32 m_3c;
    u8 m_40;
    u8 unk_41[0xb];
    u8 m_4c[6];  // +0x4c: one byte per party member (0004175C)
    u8 m_52;     // +0x52
    u8 unk_53[0xd];
    u32 m_60;  // +0x60: width from 2 function(s)
    u32 m_64;  // +0x64: width from 2 function(s)
    void* m_68;  // +0x68: width from 2 function(s)
    void* m_6c;  // +0x6c: width from 2 function(s)
    void* m_70;  // +0x70: width from 2 function(s)
    void* m_74;
    void* m_78;  // +0x78: width from 2 function(s)
    u32 m_7c;  // +0x7c: width from 2 function(s)
    Unk_DllBattle_Sub190_80 *m_80;  // +0x80: width from 2 function(s)
    Unk_DllBattle_Sub190_84 *m_84;  // +0x84, landlint_m2c owner fold
    Unk_DllBattle_Obj* m_88;
    u32 m_8c;  // +0x8c: width from 3 function(s)
    u8 unk_90[0x3];
    u8 m_93;
    u8 m_94;  // +0x94: width from 3 function(s)
    u8 unk_95[0xf];
    u8 m_a4;  // +0xa4: width from 1 function(s)
    u8 unk_A5[0x7];
    void* m_ac;  // +0xac: width from 1 function(s)
    u8 unk_B0[0x1c];
    u32 m_cc;  // +0xcc: width from 2 function(s)
    u8 unk_D0[0x1c];
    u8 m_ec;  // +0xec: width from 3 function(s)
    u8 m_ed;  // +0xed: width from 1 function(s)
    u8 unk_EE[0x6];
    f32 m_f4;  // +0xf4: width from 1 function(s)
    u32 m_f8;  // +0xf8: width from 1 function(s)
    u16 m_fc;  // +0xfc: width from 2 function(s)
    u8 unk_FE[0x2];
    void* m_100;  // +0x100: width from 3 function(s)
    u8 unk_104[0x4];
    void* m_108;  // +0x108: width from 1 function(s)
    void* m_10c;  // +0x10c: width from 2 function(s)
    void* m_110;  // +0x110: width from 1 function(s)
    u8 unk_114[0x14];
    void* m_128;  // +0x128: width from 3 function(s)
    u8 m_12c;  // +0x12c: width from 1 function(s)
    u8 unk_12D[0x3];
    u32 m_130;  // +0x130: width from 1 function(s)
    u8 unk_134[0x10];
    u8 m_144;
    u8 unk_145[0xf];
    void* m_154;  // +0x154: width from 2 function(s)
    void* m_158;  // +0x158: width from 2 function(s)
    u32 m_15c;  // +0x15c: width from 1 function(s)
    u32 m_160;  // +0x160: width from 1 function(s)
    u32 m_164;  // +0x164: width from 1 function(s)
    u32 m_168;  // +0x168: width from 1 function(s)
    void* m_16c;  // +0x16c: width from 1 function(s)
    void* m_170;  // +0x170: width from 1 function(s)
    u32 m_174;  // +0x174: width from 1 function(s)
    u32 m_178;  // +0x178: width from 1 function(s)
    u32 m_17c;  // +0x17c: width from 1 function(s)
    u32 m_180;  // +0x180: width from 1 function(s)
    void* m_184;  // +0x184: width from 1 function(s)
    void* m_188;  // +0x188: width from 3 function(s)
    void* m_18c;  // +0x18c: width from 3 function(s)
    void* m_190;  // +0x190: width from 4 function(s)
    void* m_194;  // +0x194: width from 3 function(s)
    void* m_198;  // +0x198: width from 3 function(s)
    void* m_19c;  // +0x19c: width from 3 function(s)
    u32 m_1a0;  // +0x1a0: width from 2 function(s)
    void* m_1a4;  // +0x1a4: width from 1 function(s)
    u32 m_1a8;  // +0x1a8: width from 1 function(s)
    u8 m_1ac;  // +0x1ac: width from 1 function(s)
    u8 unk_1AD[0x3];
    u32 m_1b0;  // +0x1b0: width from 1 function(s)
    u8 m_1b4;  // +0x1b4: width from 1 function(s)
    u8 unk_1B5[0x3];
    u32 m_1b8;  // +0x1b8: width from 1 function(s)
    u32 m_1bc;  // +0x1bc: width from 1 function(s)
    u8 unk_1C0[0x8];
    u8 m_1c8;
    u8 unk_1c9[0x4];
    u8 m_1cd;
    u8 m_1ce;
    u8 m_1cf;
    u8 m_1d0;
    u8 unk_1D1[0x3];
    u32 m_1d4;  // +0x1d4: width from 1 function(s)
    void* m_1d8;  // +0x1d8: width from 1 function(s)
    void* m_1dc;  // +0x1dc: width from 1 function(s)
    u8 unk_1E0[0x8];
    u32 m_1e8;  // +0x1e8: width from 2 function(s)
    void* m_1ec;  // +0x1ec: width from 2 function(s)
    void* m_1f0;  // +0x1f0: width from 1 function(s)
    u32 m_1f4;  // +0x1f4: width from 1 function(s)
    void* m_1f8;  // +0x1f8: width from 1 function(s)
    void* m_1fc;  // +0x1fc: width from 2 function(s)
    u8 unk_200[0x4];
    u32 m_204;  // +0x204: width from 1 function(s)
    f32 m_208;  // +0x208: width from 1 function(s)
    f32 m_20c;  // +0x20c: width from 1 function(s)
    f32 m_210;  // +0x210: width from 1 function(s)
    u8 unk_214[0xc];
    f32 m_220;  // +0x220: width from 1 function(s)
    u32 m_224;
    u8 m_228;
    u8 m_229;
    u8 unk_22a[0xa];
    Unk_DllBattle_Rec234 m_234;
    u8 unk_24C[0x8];
    void* m_254;  // +0x254: width from 1 function(s)
    u8 unk_258[0xa];
    u8 m_262;  // +0x262: width from 1 function(s)
    u8 m_263;  // +0x263: width from 1 function(s)
    u8 m_264;  // +0x264: width from 1 function(s)
    u8 m_265;  // +0x265: width from 1 function(s)
    u8 unk_266[0x1a];
    u32 m_280;
    u8 unk_284[0x4];
    Unk_DllBattle_vtable_000E51A0 m_288;  // btl::BtlvUiGauge (0x154 bytes)
    Unk_DllBattle_vtable_000E51A0 *Gauge() { return &m_288; }
    u8 m_3dc;
    u8 unk_3DD[0x3b];
    u32 m_418;  // +0x418: width from 1 function(s)
    u32 m_41c;  // +0x41c: width from 1 function(s)
    u32 m_420;  // +0x420: width from 1 function(s)
    u32 m_424;  // +0x424: width from 1 function(s)
    u32 m_428;  // +0x428: width from 1 function(s)
    u32 m_42c;  // +0x42c: width from 1 function(s)
    u32 m_430;  // +0x430: width from 1 function(s)
    u32 m_434;  // +0x434: width from 1 function(s)
    u32 m_438;  // +0x438: width from 1 function(s)
    u32 m_43c;  // +0x43c: width from 1 function(s)
    u8 unk_440[0x4];
    void* m_444;  // +0x444: width from 3 function(s)
    u8 unk_448[0x4];
    u32 m_44c;  // +0x44c: width from 1 function(s)
    u32 m_450;  // +0x450: width from 1 function(s)
    u32 m_454;  // +0x454: width from 1 function(s)
    u32 m_458;  // +0x458: width from 1 function(s)
    u32 m_45c;  // +0x45c: width from 1 function(s)
    u32 m_460;  // +0x460: width from 1 function(s)
    u32 m_464;  // +0x464: width from 1 function(s)
    u32 m_468;  // +0x468: width from 1 function(s)
    u32 m_46c;  // +0x46c: width from 1 function(s)
    u32 m_470;  // +0x470: width from 1 function(s)
    u8 unk_474[0x18];
    void* m_48c;  // +0x48c: width from 1 function(s)
    u8 unk_490[0x4];
    void* m_494;  // +0x494: width from 2 function(s)
    u8 m_498;  // +0x498: width from 1 function(s)
    u8 unk_499[0x1];
    u8 m_49a;  // +0x49a: width from 1 function(s)
    u8 unk_49B[0x19];
    u8 m_4b4;  // +0x4b4: width from 2 function(s)
    u8 m_4b5;  // +0x4b5: width from 2 function(s)
    u8 m_4b6;  // +0x4b6: width from 2 function(s)
    u8 m_4b7;  // +0x4b7: width from 2 function(s)
    u32 m_4b8;
    u8 m_4bc;  // +0x4bc: width from 1 function(s)
    u8 m_4bd;  // +0x4bd: width from 1 function(s)
    u8 m_4be;  // +0x4be: width from 1 function(s)
    u8 unk_4BF[0xdd];
    void* m_59c;
    u8 unk_5A0[0xf4];
    void* m_694;  // +0x694: width from 2 function(s)
    u8 unk_698[0x4];
    u32 m_69c;  // +0x69c: width from 1 function(s)
    u32 m_6a0;  // +0x6a0: width from 1 function(s)
    void* m_6a4;  // +0x6a4: width from 2 function(s)
    u8 unk_6A8[0xc];
    u8 m_6b4;  // +0x6b4: width from 1 function(s)
    u8 unk_6B5[0x17];
    u8 m_6cc;  // +0x6cc: width from 1 function(s)
    u8 m_6cd;  // +0x6cd: width from 1 function(s)
    u8 unk_6CE[0x12];
    u8 m_6e0;  // +0x6e0: width from 1 function(s)
    u8 unk_6E1[0x4b];
    u8 m_72c;  // +0x72c: width from 1 function(s)
    u8 m_72d;  // +0x72d: width from 1 function(s)
    u8 unk_72E[0x3];
    u8 m_731;  // +0x731: width from 1 function(s)
    u8 unk_732[0x1];
    u8 m_733;  // +0x733: width from 1 function(s)
    u8 unk_734[0x4];
    u32 m_738;  // +0x738: width from 1 function(s)
    u32 m_73c;  // +0x73c: width from 1 function(s)
    u8 m_740;  // +0x740: width from 1 function(s)
    u8 unk_741[0xc];
    u8 m_74d;  // +0x74d: width from 1 function(s)
    u8 unk_74E[0x2];
    u32 m_750;  // +0x750: width from 1 function(s)
    u8 unk_754[0x4];
    u32 m_758;  // +0x758: width from 1 function(s)
    u8 unk_75C[0x18];
    void* m_774;
    u8 unk_778[0xc1];
    u8 m_839;  // +0x839: width from 1 function(s)
    u8 m_83a;  // +0x83a: width from 2 function(s)
    u8 unk_83B[0x9];
    u32 m_844;  // +0x844: width from 1 function(s)
    u8 unk_848[0x4];
    u32 m_84c;  // +0x84c: width from 2 function(s)
    u32 m_850;  // +0x850: width from 1 function(s)
    u8 unk_854[0x8];
    u8 m_85c;  // +0x85c: width from 1 function(s)
    u8 unk_85D[0x3];
    u32 m_860;  // +0x860: width from 1 function(s)
    u32 m_864;  // +0x864: width from 1 function(s)
    u32 m_868;  // +0x868: width from 1 function(s)
    u32 m_86c;  // +0x86c: width from 1 function(s)
    u32 m_870;  // +0x870: width from 1 function(s)
    u32 m_874;  // +0x874: width from 1 function(s)
    u32 m_878;  // +0x878: width from 1 function(s)
    u32 m_87c;  // +0x87c: width from 1 function(s)
    u8 m_880;  // +0x880: width from 1 function(s)
    u8 m_881;  // +0x881: width from 1 function(s)
    u8 unk_882[0x2];
    u8 m_884;  // +0x884: width from 1 function(s)
    u8 unk_885[0x3];
    u32 m_888;  // +0x888: width from 1 function(s)
    u8 unk_88C[0x58];
    Unk_DllBattle_Obj* m_8e4[6];
    void* m_8fc;
    u8 unk_900[0xa20 - 0x900];  // the allocation in sub_DllBattle_00042838
};

struct Unk_DllBattle_Pair {
    u32 m_first;
    u32 m_second;
};

#include "DllBattle/BtlPosList.h"
// the constant table at 0xE0BA4 (rev2 0xE0B88): 8-byte entries from +0x9c
class Unk_DllBattle_vtable_000E57E0;
struct Unk_DllBattle_Tbl_E0BA4 {
    BtlPosList4 m_0;
    BtlPosList4 m_4;
    u8 unk_8[0x14];
    BtlPosList4 m_1c;
    BtlPosList4 m_20;
    BtlPosList4 m_24;
    BtlPosList4 m_28;
    u8 unk_2c[8];
    BtlPosList8 m_34;
    BtlPosList8 m_3c;
    BtlPosList8 m_44;
    BtlPosList8 m_4c;
    BtlPosList8 m_54;
    BtlPosList8 m_5c;
    BtlPosList8 m_64;
    BtlPosList8 m_6c;
    u8 unk_74[0x28];
    Unk_DllBattle_Pair m_9c[10];
    u8 unk_ec[8];
    bool (Unk_DllBattle_vtable_000E57E0::*m_f4)();
    bool (Unk_DllBattle_vtable_000E57E0::*m_fc)();
    bool (Unk_DllBattle_vtable_000E57E0::*m_104)();
    bool (Unk_DllBattle_vtable_000E57E0::*m_10c)();
    bool (Unk_DllBattle_vtable_000E57E0::*m_114)();
    bool (Unk_DllBattle_vtable_000E57E0::*m_11c)();
    bool (Unk_DllBattle_vtable_000E57E0::*m_124)();
};
extern const Unk_DllBattle_Tbl_E0BA4 data_DllBattle_000E0BA4;
extern const Unk_DllBattle_Pair data_DllBattle_000E0C80;

class Unk_DllBattle_vtable_000E57E0;
class Unk_DllBattle_ActorBase;
class Unk_DllBattle_Actor;  // DllBattle/Unk_DllBattle_Actor.h
int f_DllBattle_0005D954(Unk_DllBattle_vtable_000E57E0 *self, int a);
void f_DllBattle_0005E740(void *p);
void f_DllBattle_0005E0A8(Unk_DllBattle_vtable_000E57E0 *self, u32 a);
void sub_00371950(u32 a, u32 b, u32 c, u32 d);
int sub_0012FAD8(void *p, int a);
void f_DllBattle_000AB7B8(Unk_DllBattle_Sub190 *s, u32 a, u32 b);
void f_DllBattle_0005BB9C(int a);
void f_DllBattle_0005EBD0(void *p, int a);
void f_DllBattle_0005D7B0(Unk_DllBattle_Sub190 *s, u32 a);
void f_DllBattle_00061A18(Unk_DllBattle_vtable_000E57E0 *self, u32 a, u32 b);
void f_DllBattle_0005BC68(Unk_DllBattle_Sub190 *s);
void f_DllBattle_0004DE0C(u8 *a, u8 *b);
#include "proto/f_DllBattle_0005D648.h"
#include "proto/sub_0014D580.h"
void sub_0011DA9C(void *p, int a, int b);
int f_DllBattle_00039F08(Unk_DllBattle_vtable_000E57E0 *self);
int f_DllBattle_000AC00C(Unk_DllBattle_Sub190 *o, u32 v);
void f_DllBattle_0004E1BC(u8 *s);

class Unk_DllBattle_this_00037334;
// The view's effect resources (+0x1a0); only the loader's queue is known.
struct BtlResLoader {
    u8 unk_0[0xcc];
    void *m_cc;
};
struct BtlEffectRes {
    BtlResLoader *m_0;
};
class Unk_main_vtable_005DD6AC;
struct Unk_00061A04_0007C71C;
struct Unk_main_vtable_005E1930;
struct Unk_DllBattle_VoiceStep;
// the player at +0x8c; m_18 is handed to the sound side
struct Unk_DllBattle_ViewPlayer {
    u8 unk_0[0x18];
    u32 m_18;
};

// the object at +0x10: only the byte vf17 reads is known
struct Unk_DllBattle_Field10_0005B8B0 {
    u8 unk_00[0x90];
    u8 m_90;  // +0x90
    u8 Get90() const;  // src/DllBattle/removed/BtlField10.cpp
};

class Unk_DllBattle_vtable_000E57E0 {
public:
    Unk_DllBattle_vtable_000E57E0();  // a constructor, DllBattle:0004BC60: it reads nothing but this (ctors.csv)
    virtual void vf0();  // slot 0, DllBattle:000D0D14
    virtual void vf1();  // slot 1, DllBattle:000D0D10
    virtual void vf2();  // slot 2, DllBattle:000D0D1C
    virtual void vf3();  // slot 3, DllBattle:000D0D18
    virtual void vf4();  // slot 4, DllBattle:000D0D24
    virtual void vf5();  // slot 5, DllBattle:000D0D20
    virtual void vf6();  // slot 6, DllBattle:000D0D0C
    virtual bool vf7();  // slot 7, DllBattle:0003F214; the return type is a guess from its code
    virtual ~Unk_DllBattle_vtable_000E57E0();
    virtual void vf10(u32 a1, u32 a2);  // slot 10, DllBattle:00037CE8; the parameters are a guess from its code (types too)
    virtual bool vf11();  // slot 11, DllBattle:00049B50; the return type is a guess from its code
    virtual void vf12();  // slot 12, DllBattle:0003A200
    virtual void vf13();  // slot 13, DllBattle:0004860C
    virtual struct Unk_DllBattle_Vf14Res *vf14();  // slot 14, DllBattle:0003A448
    virtual void* vf15();  // slot 15, DllBattle:00038DFC
    virtual struct Unk_DllBattle_PokeParam *vf16(u32 a1);  // slot 16, DllBattle:000D2C38
    virtual Unk_00061A04_0007C71C *vf17();  // slot 17, DllBattle:0005B8B0
    virtual Unk_00061A04_0007C71C *vf18();  // slot 18, DllBattle:000D2E1C
    virtual Unk_00061A04_0007C71C *vf19(u32 a1);  // slot 19, DllBattle:000D2D8C; the parameters are a guess from its code (types too)
    virtual bool vf20();  // slot 20, DllBattle:000D2CD0; the return type is a guess from its code
    virtual void vf21();  // slot 21, DllBattle:0003A2E0
    virtual void vf22();  // slot 22, DllBattle:000D113C
    virtual struct Unk_main_004E7BA0 *vf23(u32 a1);  // slot 23, DllBattle:000D2D58; the parameters are a guess from its code (types too)
    virtual u8 vf24();  // slot 24, DllBattle:000D10C4; the return type is a guess from its code
    virtual u8 vf25();  // slot 25, DllBattle:000D1F70; the return type is a guess from its code
    virtual void vf26();  // slot 26, DllBattle:000D2AC4
    virtual bool vf27();  // slot 27, DllBattle:000D2AA0; the return type is a guess from its code
    virtual bool vf28();  // slot 28, DllBattle:000D2AF8; the return type is a guess from its code
    virtual bool vf29();  // slot 29, DllBattle:000D2B4C
    virtual bool vf30();  // slot 30, DllBattle:000D2B84; the return type is a guess from its code
    virtual u8 vf31();  // slot 31, DllBattle:000D0EF0; the return type is a guess from its code
    virtual u8 vf32();  // slot 32, DllBattle:000D1E6C
    virtual u32 vf33(u32 a1);  // slot 33, DllBattle:000D1440
    virtual bool vf34(u32 a1);  // slot 34, DllBattle:000D2AD8; the parameters are a guess from its code (types too); the return type is a guess from its code
    virtual s32 vf35(u32 a1, s32 a2);  // slot 35, DllBattle:000D2DE8; the parameters are a guess from its code (types too)
    virtual void vf36(u32 a1);  // slot 36, DllBattle:000D2DB4; the parameters are a guess from its code (types too)
    virtual u8 vf37(u32 a1);  // slot 37, DllBattle:000D2C64; the parameters are a guess from its code (types too); the return type is a guess from its code
    virtual void vf38(u32 a1);  // slot 38, DllBattle:000D2E6C; the parameters are a guess from its code (types too)
    virtual u8 vf39(u32 a1);  // slot 39, DllBattle:000D2B70; the return type is a guess from its code
    virtual u32 vf40(u32 a1);  // slot 40, DllBattle:000D2BA4
    virtual void vf41(u32 a1);  // slot 41, DllBattle:000D1F50; the parameters are a guess from its code (types too)
    virtual u8 vf42();  // slot 42, DllBattle:000D2A98; the return type is a guess from its code
    virtual void vf43();  // slot 43, DllBattle:000D2E40
    virtual void vf44();  // slot 44, DllBattle:000D2EE4
    virtual void vf45();  // slot 45, DllBattle:000D1DDC
    virtual void vf46();  // slot 46, DllBattle:000D2EB8
    virtual s8 vf47();  // slot 47, DllBattle:000D2B60; the return type is a guess from its code
    virtual void vf48(u32 a1);  // slot 48, DllBattle:000D14AC; the parameters are a guess from its code (types too)
    virtual void vf49();  // slot 49, DllBattle:000D14F4
    virtual bool vf50();  // slot 50, DllBattle:000D105C; the return type is a guess from its code
    virtual bool vf51(u32 flag);  // slot 51, DllBattle:000D2CBC
    virtual void vf52();  // slot 52, DllBattle:000D2BE8
    virtual void vf53();  // slot 53, DllBattle:000D2CA8
    virtual s32 vf54();  // slot 54, DllBattle:000D2BC8
    virtual s8 vf55();  // slot 55, DllBattle:000D2BDC; the return type is a guess from its code
    virtual s8 vf56();  // slot 56, DllBattle:000D2C2C; the return type is a guess from its code
    virtual void vf57();  // slot 57, DllBattle:000D2D50
    virtual s32 *vf58();  // slot 58, DllBattle:0003CF30
    virtual void vf59();  // slot 59, DllBattle:0003A254
    virtual u8 vf60();  // slot 60, DllBattle:0003BAB4
    virtual s32 vf61();  // slot 61, DllBattle:0003A26C
    virtual void vf62();  // slot 62, DllBattle:000D2EA4
    virtual void vf63();  // slot 63, DllBattle:0003E6F0
    virtual s32 vf64(u32 a1);  // slot 64, DllBattle:0003F084; the parameters are a guess from its code (types too)
    virtual u8 vf65();  // slot 65, DllBattle:00046478; the return type is a guess from its code
    virtual u32 vf66();  // slot 66, DllBattle:00047A50
    virtual u32 vf67();  // slot 67, DllBattle:00047AF4
    virtual bool vf68(u32 a1);  // slot 68, DllBattle:00046490; the return type is a guess from its code
    virtual bool vf69(u32 a1);  // slot 69, DllBattle:000464B4; the return type is a guess from its code
    virtual bool vf70(u32 a1);  // slot 70, DllBattle:00046C5C; the return type is a guess from its code
    virtual bool vf71(u32 who);  // slot 71, DllBattle:000D1080; who: sub_DllBattle_0005AA20 passes the actor id (g6t1005), the body keeps r1 live
    virtual u32 vf72();  // slot 72, DllBattle:0003A20C; the return type is a guess from its code
    virtual Unk_DllBattle_CtxCfg *vf73();  // slot 73, DllBattle:000D1498
    virtual bool vf74();  // slot 74, DllBattle:000D10D8; the return type is a guess from its code
    virtual bool vf75();  // slot 75, DllBattle:00039DC4; the return type is a guess from its code
    virtual void vf76(u32 a1, u32 a2);  // slot 76, DllBattle:0005E9E4; the parameters are a guess from its code (types too)
    virtual void vf77();  // slot 77, DllBattle:0003E9B0
    virtual void vf78(u32 who, Vec3 *pos, s32 *rot);  // slot 78, DllBattle:0003DD40; the fallback place of actor who: position and s32 degrees (g6t1005, sub_DllBattle_0005AA20)
    virtual void vf79(Vec3 *pos, u32 side);  // slot 79, DllBattle:0003B9B0; the place of a side (g6t1005, sub_DllBattle_000588F0)
    virtual void vf80(u32 a1, u32 a2, u32 a3);  // slot 80, DllBattle:0003C1F8; the parameters are a guess from its code (types too)
    virtual bool vf81();  // slot 81, DllBattle:000D2BC0; the return type is a guess from its code
    virtual u8 vf82(u32 a1);  // slot 82, DllBattle:00078E80; the parameters are a guess (the caller passes one value)
    virtual u32 vf83(u32 who);  // slot 83, DllBattle:0004E4F0; vf71 passes its actor id straight on (g6t1005)
    virtual void vf84(u32 a1);  // slot 84, DllBattle:000D13D0; the parameters are a guess from its code (types too)
    virtual void vf85(u32 a1);  // slot 85, DllBattle:0003F93C
    u32 f_0007466C(u32 mode, s32 n, u32 kind);  // DllBattle:0007466C
    virtual u8 vf86();  // slot 86, DllBattle:0003C1BC; the return type is a guess from its code
    virtual u8 vf87();  // slot 87, DllBattle:0003E5BC; the return type is a guess from its code
    virtual u8 vf88(s32 a1);  // slot 88, DllBattle:0003C1C4; the parameters are a guess from its code (types too); the return type is a guess from its code
    virtual bool vf89();  // slot 89, DllBattle:00039EAC; the return type is a guess from its code
    virtual u32 vf90();  // slot 90, DllBattle:000D2ABC; the return type is a guess from its code
    virtual bool vf91();  // slot 91, DllBattle:000D2BB8; the return type is a guess from its code
    virtual bool vf92();  // slot 92, DllBattle:000D2F10; the return type is a guess from its code
    virtual void vf93();  // slot 93, DllBattle:000464D8
    virtual void vf94(s8 a1);  // slot 94, DllBattle:00064100; the parameters are a guess from its code (types too)
    virtual s32 vf95(u32 a1);  // slot 95, DllBattle:0005C368; the parameters are a guess from its code (types too)
    virtual s32 vf96();  // slot 96, DllBattle:0003A2F0; the return type is a guess from its code
    virtual void vf97();  // slot 97, DllBattle:00046CFC
    virtual bool vf98();  // slot 98, DllBattle:0004502C; the return type is a guess from its code
    virtual bool vf99();  // slot 99, DllBattle:0003FEFC; the return type is a guess from its code
    virtual s32 vf100();  // slot 100, DllBattle:000471EC; the return type is a guess from its code
    virtual void vf101();  // slot 101, DllBattle:00041388

    bool IsBusy() const { return m_738.m_first != 0 || ((m_738.m_second & 1) && m_738.m_second != 0) || (field_754 && field_758 < 0 && !field_750); }
    void f_000456C4();
    void f_00042448();
    u8 f_00046DE0();
    u8 f_000472CC();
    u16 f_00046828();
    void f_00046D20();
    void f_000459AC();
    bool f_000471B4(u8 *out);
    bool f_0003DD10();
    int f_0003BCFC();
    int f_0003EF70();
    bool f_000485F0();
    void f_00046854();
    bool f_000418B4();
    void f_00041A34(u32 a, u32 b);
    void f_0003DA0C();
    void f_0004263C();
    void f_0003F7B4();
    void f_0003EB90(u32 which);
    void f_00047D48(int idx, Unk_DllBattle_Pair *tbl, u32 b);
    void f_00045D80(u32 a, u32 b, u32 c);
    void f_00047314();
    void f_000478B8();
    void f_00047858();
    bool f_0003A284();
    bool f_00039EB4();
    void f_00047CA8(u8 idx);
    void f_00045900(u8 idx, int a);
    bool f_000473C0();
    void f_00042714(u8 a, u8 b);
    void f_00041A74(u32 a);

    // data members, from how the class's functions use this (tools/fields.py)
    u8 field_4;  // +0x4, a guess: from 1 function
    u8 field_5;  // +0x5, a guess: from 2 functions
    u8 m_6;  // +0x6: width from 1 function(s)
    u8 m_7;
    u32 field_8;  // +0x8, a guess: from 2 functions
    Unk_DllBattle_Ctx *field_C;  // +0xc, a guess: a pointer, from 58 functions
    struct Unk_DllBattle_Field10_0005B8B0 *field_10;  // +0x10, vf17 passes its byte at +0x90 as the slot index
    Unk_DllBattle_SlotTable *field_14;  // +0x14
    u8 field_18;  // +0x18, a guess: from 2 functions
    u8 unk_19[0x3];  // +0x19: nothing seen to use it
    union {
        Unk_DllBattle_Gfx *field_1C;  // slots called through it: 0x34 | +0x1c, a guess: a pointer, from 4 functions
        Unk_main_Heap *m_heap;        // the same word as sub_DllBattle_00084818 passes it on
    };
    Unk_DllBattle_Gfx *m_20;  // the second heap: slot 0x34
    u8 unk_24[0x4];
    void* m_28;  // +0x28: width from 1 function(s)
    u32 field_2C;  // +0x2c, a guess: from 1 function
    u8 unk_30[0x20];
    u32 m_50;  // fieldinfer: +0x50, 1 fn (asm)
    u8 unk_54[0xc];
    u32 field_60;  // +0x60, a guess: from 1 function
    u32 field_64;  // +0x64, a guess: from 1 function
    Unk_DllBattle_Obj *field_68;  // slots called through it: 0x4 | +0x68, a guess: a pointer, from 2 functions
    Unk_DllBattle_Obj *field_6C;  // slots called through it: 0x4 | +0x6c, a guess: a pointer, from 2 functions
    Unk_DllBattle_Obj *field_70;  // slots called through it: 0x4 | +0x70, a guess: a pointer, from 2 functions
    Unk_DllBattle_Obj *field_74;  // slots called through it: 0x4 | +0x74, a guess: a pointer, from 2 functions
    Unk_DllBattle_Obj *field_78;  // slots called through it: 0x4 | +0x78, a guess: a pointer, from 2 functions
    Unk_main_vtable_005DECDC *field_7C;  // +0x7c, a guess: from 2 functions
    Unk_DllBattle_Obj80 *field_80;  // +0x80, a guess: from 2 functions
    u8 unk_84[0x4];  // +0x84: nothing seen to use it
    Unk_main_vtable_005DDA20 *field_88;  // +0x88, a guess: from 1 function
    Unk_DllBattle_ViewPlayer *field_8C;  // +0x8c, a guess: from 2 functions
    void *field_90;  // +0x90, a guess: from 2 functions
    u8 field_94;  // +0x94, a guess: from 2 functions
    u8 unk_95[0xb];
    u32 field_A0;
    u8 field_A4;  // +0xa4, a guess: from 1 function
    u8 unk_A5[0x7];  // +0xa5: nothing seen to use it
    Unk_DllBattle_Obj *field_AC;  // slots called through it: 0x4 | +0xac, a guess: a pointer, from 2 functions
    u8 *m_b0[6];  // +0xb0: model nodes looked up by name (0x00038E18)
    u8 *m_c8;
    Unk_main_vtable_005E1930 *field_CC;  // +0xcc, a guess: from 1 function
    Unk_main_vtable_005DD6AC *m_d0;  // fieldinfer: +0xd0, 2 fn (asm)
    u32 m_d4;  // fieldinfer: +0xd4, 2 fn (asm)
    u32 m_d8;  // fieldinfer: +0xd8, 1 fn (asm)
    u32 m_dc;  // fieldinfer: +0xdc, 1 fn (asm)
    u32 m_e0;  // fieldinfer: +0xe0, 1 fn (asm)
    u32 m_e4;  // fieldinfer: +0xe4, 1 fn (asm)
    u32 m_e8;  // fieldinfer: +0xe8, 1 fn (asm)
    u8 field_EC;  // +0xec, a guess: from 2 functions
    u8 m_ed;  // +0xed: width from 1 function(s)
    u8 unk_EE[0x2];
    u32 m_f0;  // +0xf0
    f32 field_F4;  // +0xf4, a guess: from 1 function
    f32 field_F8;
    u16 field_FC;  // +0xfc, a guess: from 1 function
    u8 unk_FE[0x2];  // +0xfe: nothing seen to use it
    union {
        struct {
            union {
                Unk_DllBattle_Gfx *field_100[2];  // slots called through it: 0x4,0x8,0xc,0x1c,0x60,0x7c,0x98,0xc4,0xc8,0xcc,0x120; a stride-4 array (index = a side) | +0x100
                Unk_DllBattle_Actor *m_actors[2];  // the models, indexed by place
            };
            void* m_108;  // +0x108: width from 1 function(s)
            Unk_DllBattle_Gfx *field_10C;  // slots called through it: 0x8 | +0x10c, a guess: a pointer, from 2 functions
            void* m_110;  // +0x110: width from 1 function(s)
            void *m_114;  // fieldinfer: +0x114, 1 fn (asm)
        };
        Unk_DllBattle_Actor *m_models[6];  // +0x100: all six places (sub_DllBattle_0001410C)
    };
    Unk_DllBattle_ActorBase *m_118[4];  // [1]: a model with a joint "pSphere1"
    Unk_DllBattle_Obj *field_128;  // slots called through it: 0x4 | +0x128, a guess: a pointer, from 3 functions
    u8 m_12c;  // +0x12c: width from 1 function(s)
    u8 unk_12D[0x3];
    u32 field_130;  // +0x130, a guess: from 1 function
    u8 unk_134[0x4];
    u32 m_138;  // fieldinfer: +0x138, 1 fn (asm)
    u32 m_13c;  // fieldinfer: +0x13c, 1 fn (asm)
    u32 m_140;  // fieldinfer: +0x140, 1 fn (asm)
    u32 m_144;  // fieldinfer: +0x144, 1 fn (asm)
    u32 m_148;  // fieldinfer: +0x148, 1 fn (asm)
    u32 m_14c;  // fieldinfer: +0x14c, 1 fn (asm)
    u32 m_150;  // fieldinfer: +0x150, 1 fn (asm)
    Unk_DllBattle_Gfx *field_154[6];
    Unk_DllBattle_Obj *field_16C;
    Unk_DllBattle_Obj *field_170;
    Unk_DllBattle_Gfx *field_174[2];
    Unk_DllBattle_Gfx *field_17C[2];
    Unk_DllBattle_Obj *field_184;  // slots called through it: 0x4 | +0x184, a guess: a pointer, from 2 functions
    Unk_DllBattle_Gfx *field_188;  // slots called through it: 0x4,0xc4 | +0x188, a guess: a pointer, from 3 functions
    Unk_DllBattle_Gfx *field_18C;  // slots called through it: 0x4,0xc4 | +0x18c, a guess: a pointer, from 3 functions
    Unk_DllBattle_Sub190 *m_190;  // +0x190, a guess: a pointer, from 5 functions
    BtlTaskMgr *field_194;  // +0x194: the running tasks (DllBattle/BtlSendOutTask.h)
    Unk_DllBattle_flow_00033140_A0 *field_198;
    Unk_DllBattle_VoiceStep *field_19C;  // +0x19c, a guess: a pointer, from 4 functions
    BtlEffectRes *field_1A0;  // +0x1a0, a guess: from 1 function
    Unk_DllBattle_Obj *field_1A4;  // slots called through it: 0x4 | +0x1a4, a guess: a pointer, from 2 functions
    u32 field_1A8;  // +0x1a8, a guess: from 1 function
    u8 m_1ac;  // +0x1ac: width from 1 function(s)
    u8 unk_1AD[0x3];
    u32 m_1b0;  // +0x1b0: width from 1 function(s)
    u8 m_1b4;  // +0x1b4: width from 1 function(s)
    u8 unk_1B5[0x3];
    u32 m_1b8;  // +0x1b8: width from 1 function(s)
    u32 m_1bc;  // +0x1bc: width from 1 function(s)
    u8 unk_1C0[0x8];
    Unk_DllBattle_Obj *field_1C8;  // slots called through it: 0x4 | +0x1c8, a guess: a pointer, from 2 functions
    u32 m_1cc;  // +0x1cc: width from 1 function(s)
    u32 m_1d0;  // +0x1d0: width from 1 function(s)
    u32 m_1d4;  // +0x1d4: width from 1 function(s)
    Unk_DllBattle_Obj1D8 *field_1D8;  // slots called through it: 0x4 | +0x1d8, a guess: a pointer, from 2 functions
    Unk_DllBattle_Obj1DC *field_1DC;  // slots called through it: 0x4 | +0x1dc, a guess: a pointer, from 2 functions
    u32 m_1e0;  // fieldinfer: +0x1e0, 1 fn (asm)
    u8 unk_1E4[0x4];
    u32 field_1E8;  // +0x1e8, a guess: from 1 function
    Unk_DllBattle_Gfx *field_1EC;  // slots called through it: 0x4,0x10 | +0x1ec, a guess: a pointer, from 4 functions
    Unk_main_0037858C *field_1F0;  // +0x1f0: the camera in use
    Unk_main_0037858C *m_1f4[2];   // +0x1f4: the two cameras (0x00038E18)
    Unk_main_0037858C *field_1FC;
    u8 field_200;
    u8 unk_201[0x3];
    Unk_main_0037858C *field_204;
    Vec3 m_208[2];  // +0x208: camera eyes (the actors face [0], sub_DllBattle_0008E0D8)
    Vec3 m_220[2];  // +0x220: added to both eye and target (sub_DllBattle_0004860C)
    Vec3 m_238[2];  // +0x238: camera targets
    u8 m_250[2];
    u8 unk_252[0x2];
    Unk_DllBattle_Obj *field_254;  // slots called through it: 0x4 | +0x254, a guess: a pointer, from 2 functions
    Unk_DllBattle_Gfx *field_258[2];
    u8 m_260;
    u8 m_261;  // +0x261
    u8 m_262;  // +0x262
    s8 m_263;  // +0x263: width from 1 function(s)
    u8 m_264;  // +0x264: width from 1 function(s)
    u8 m_265;  // +0x265: width from 1 function(s)
    u8 unk_266[0x6];
    Unk_DllBattle_LayoutSlot m_26c;
    Unk_DllBattle_LayoutSlot m_284;
    u8 unk_29C[0x14];
    Unk_DllBattle_this_00037334 *m_2b0[2];
    u32 m_2b8;  // +0x2b8: width from 1 function(s)
    u8 unk_2BC[0xc];
    s32 field_2C8;  // +0x2c8, a guess: from 4 functions
    u32 m_2cc;  // +0x2cc: width from 1 function(s)
    u32 m_2d0;  // +0x2d0: width from 1 function(s)
    union {
        u32 field_2D4;  // +0x2d4, a guess: from 2 functions
        BtlEffectMgr *m_effects;  // the effect manager (sub_DllBattle_00084818)
    };
    s32 m_2d8[10];  // +0x2d8: per group, the number of actors in m_300 (g6t999, sub_DllBattle_00091FE0)
    Unk_DllBattle_Actor **m_300[10];  // +0x300: per group, its actors
    s32 m_328[10];  // +0x328: per group, the number of actors in m_350 (g6t999, sub_DllBattle_0008E0D8)
    Unk_DllBattle_Actor **m_350[10];  // +0x350: per group, its actors
    u8 unk_378[0x418 - 0x378];
    Unk_DllBattle_Rec418 *m_418[5];
    u32 m_42c;  // +0x42c: width from 1 function(s)
    u32 m_430;  // +0x430: width from 1 function(s)
    u32 m_434;  // +0x434: width from 1 function(s)
    u32 m_438;  // +0x438: width from 1 function(s)
    u32 m_43c;  // +0x43c: width from 1 function(s)
    u8 m_440;  // fieldinfer: +0x440, 1 fn (asm)
    u8 unk_441[0x3];
    Unk_DllBattle_Rec444 *field_444;
    void *m_448;  // fieldinfer: +0x448, 1 fn (asm)
    Unk_DllBattle_Emitter **m_44c[5];
    s32 m_460[5];
    Unk_DllBattle_Gfx *field_474[6];
    union {
        Unk_DllBattle_Gfx *field_48C;  // slots called through it: 0xc4 | +0x48c, a guess: a pointer, from 2 functions
        struct Unk_DllBattle_ActorRef *m_48cRef;  // the same word: sub_DllBattle_000351D8 reads an actor at +0xf4
    };
    u8 field_490;  // +0x490, a guess: from 1 function
    u8 unk_491[0x3];  // +0x491: nothing seen to use it
    Unk_DllBattle_Obj *field_494;  // slots called through it: 0x4 | +0x494, a guess: a pointer, from 2 functions
    u8 m_498;  // +0x498: width from 1 function(s)
    u8 m_499;  // fieldinfer: +0x499, 1 fn (asm)
    u8 m_49a;  // +0x49a: width from 1 function(s)
    u8 unk_49B[0x19];
    u8 field_4B4;  // +0x4b4, a guess: from 1 function
    u8 field_4B5[3];
    u8 field_4B8[3];  // +0x4b8: nothing seen to use it
    u8 field_4BB;  // +0x4bb, a guess: from 1 function
    u8 m_4bc;  // +0x4bc: width from 1 function(s)
    u8 m_4bd;  // +0x4bd: width from 1 function(s)
    u8 m_4be;  // +0x4be: width from 1 function(s)
    u8 unk_4BF[0x75];
    u32 m_534;  // fieldinfer: +0x534, 1 fn (asm)
    u8 unk_538[0x15c];
    Unk_main_0037858C *field_694;
    u8 unk_698[0x4];  // +0x698: nothing seen to use it
    u32 field_69C;  // +0x69c, a guess: from 1 function
    u32 field_6A0;  // +0x6a0, a guess: from 1 function
    Unk_DllBattle_Obj *field_6A4;  // slots called through it: 0x4 | +0x6a4, a guess: a pointer, from 2 functions
    u8 m_6a8;  // fieldinfer: +0x6a8, 1 fn (asm)
    u8 m_6a9;  // +0x6a9
    u8 unk_6AA[0x2];
    bool (Unk_DllBattle_vtable_000E57E0::*m_6ac)();  // +0x6ac: the running part of the opening
    u8 m_6b4;  // +0x6b4: width from 1 function(s)
    u8 unk_6B5[0x1];
    u16 m_6b6;  // fieldinfer: +0x6b6, 1 fn (asm)
    void *m_6b8;  // +0x6b8  // fieldinfer: was u32, 5 fn (asm)
    u32 m_6bc;  // +0x6bc
    u32 m_6c0;  // +0x6c0
    u32 m_6c4;  // +0x6c4
    u32 m_6c8;  // fieldinfer: +0x6c8, 2 fn (asm)
    u8 field_6CC;  // +0x6cc, a guess: from 1 function
    u8 field_6CD;  // +0x6cd, a guess: from 2 functions
    u8 field_6CE[6];  // +0x6ce
    u32 m_6d4;  // fieldinfer: +0x6d4, 2 fn (asm)
    u32 m_6d8;  // fieldinfer: +0x6d8, 1 fn (asm)
    s32 m_6dc;  // +0x6dc: the cursor over field_6CE (the side's member ids, 0xff = empty) (g6t1005, sub_DllBattle_000588F0)
    u8 m_6e0;  // +0x6e0: width from 1 function(s)
    u8 unk_6E1[0x3];
    u32 m_6e4;  // +0x6e4
    u16 m_6e8[5];  // +0x6e8: the ball of each place (sub_DllBattle_00082354)
    u8 unk_6F2[0x2];
    Vec3 m_6f4;  // fieldinfer: +0x6f4, 1 fn (membertypes: game copies 3 words as one object)
    u32 m_700;  // +0x700
    u32 m_704;  // fieldinfer: +0x704, 1 fn (asm)
    u32 m_708;  // fieldinfer: +0x708, 1 fn (asm)
    u32 m_70c;  // fieldinfer: +0x70c, 1 fn (asm)
    u32 m_710;  // fieldinfer: +0x710, 1 fn (asm)
    u32 m_714;  // fieldinfer: +0x714, 1 fn (asm)
    u32 m_718;  // fieldinfer: +0x718, 1 fn (asm)
    u32 m_71c;  // fieldinfer: +0x71c, 1 fn (asm)
    u32 m_720;  // fieldinfer: +0x720, 1 fn (asm)
    u8 m_724;  // fieldinfer: +0x724, 1 fn (asm)
    u8 m_725;  // fieldinfer: +0x725, 1 fn (asm)
    u8 m_726;  // fieldinfer: +0x726, 2 fn (asm)
    u8 unk_727[0x1];
    f32 m_728;  // fieldinfer: +0x728, 2 fn (asm)
    u8 m_72c;  // +0x72c: width from 1 function(s)
    u8 m_72d;  // +0x72d: width from 1 function(s)
    u8 m_72e;  // fieldinfer: +0x72e, 1 fn (asm)
    u8 unk_72F[0x2];
    u8 m_731;  // +0x731: width from 1 function(s)
    u8 unk_732[0x1];
    u8 m_733;  // +0x733: width from 1 function(s)
    u8 field_734;  // +0x734, a guess: from 1 function
    u8 unk_735[0x3];  // +0x735: nothing seen to use it
    Unk_DllBattle_Pair m_738;  // +0x738
    u8 m_740;  // +0x740: width from 1 function(s)
    u8 unk_741[0xa];
    u8 m_74b;  // fieldinfer: +0x74b, 1 fn (asm)
    u8 m_74c;  // +0x74c
    u8 m_74d;  // +0x74d: width from 1 function(s)
    u8 m_74e;  // fieldinfer: +0x74e, 1 fn (asm)
    u8 unk_74F[0x1];
    u32 field_750;  // +0x750, a guess: from 1 function
    u8 field_754;  // +0x754, a guess: from 1 function
    u8 m_755;  // fieldinfer: +0x755, 1 fn (asm)
    u8 unk_756[0x2];
    s32 field_758;
    u8 unk_75C[0x4];
    u32 m_760;  // +0x760
    u32 m_764;  // +0x764
    void* m_768;  // +0x768
    u8 unk_76C[0x4];
    u32 m_770;  // +0x770
    u8 unk_774[0x18];
    u32 m_78c;  // fieldinfer: +0x78c, 1 fn (asm)
    u8 unk_790[0x85];
    u8 m_815;  // fieldinfer: +0x815, 2 fn (asm)
    u8 unk_816[0x22];
    u8 m_838;  // +0x838
    u8 m_839;  // +0x839: width from 1 function(s)
    u8 field_83A;  // +0x83a, a guess: from 1 function
    u8 unk_83B[0x1];
    s32 m_83c;  // +0x83c: a countdown, random 20..29 (sub_DllBattle_000805FC)
    u8 unk_840[0x4];
    u32 field_844;  // +0x844, a guess: from 1 function
    u32 m_848;  // +0x848: nothing seen to use it
    u32 field_84C;  // +0x84c, a guess: from 1 function
    u32 field_850;  // +0x850, a guess: from 1 function
    u8 unk_854[0x4];
    u32 m_858;  // fieldinfer: +0x858, 1 fn (asm)
    u8 m_85c;  // +0x85c: width from 1 function(s)
    u8 unk_85D[0x3];
    u32 m_860;  // +0x860: width from 1 function(s)
    u32 m_864;  // +0x864: width from 1 function(s)
    u32 m_868;  // +0x868: width from 1 function(s)
    u32 m_86c;  // +0x86c: width from 1 function(s)
    u32 m_870;  // +0x870: width from 1 function(s)
    u32 m_874;  // +0x874: width from 1 function(s)
    u32 m_878;  // +0x878: width from 1 function(s)
    u32 m_87c;  // +0x87c: width from 1 function(s)
    s8 field_880;  // +0x880, a guess: from 1 function
    s8 field_881;  // +0x881, a guess: from 1 function
    u8 unk_882[0x2];
    u8 m_884;  // +0x884: width from 1 function(s)
    u8 unk_885[0x3];
    u32 field_888;  // +0x888, a guess: from 1 function
    u8 m_88c;  // fieldinfer: +0x88c, 2 fn (asm)
    u8 unk_88D[0xb];
    u32 m_898;  // fieldinfer: +0x898, 1 fn (asm)
    u8 unk_89C[0xa0];
    u32 m_93c;  // fieldinfer: +0x93c, 1 fn (asm)
    u32 m_940;  // fieldinfer: +0x940, 2 fn (asm)
    u32 m_944;  // fieldinfer: +0x944, 1 fn (asm)
    u8 m_948;  // +0x948: width from 1 function(s)
    u8 field_949;  // +0x949, a guess: from 3 functions
    u8 unk_94A[0xa];
    u32 m_954;  // fieldinfer: +0x954, 1 fn (asm)
    u8 unk_958[0x34];
    u32 m_98c;  // fieldinfer: +0x98c, 1 fn (asm)
    u8 unk_990[0x6c];
    Unk_DllBattle_Obj *field_9FC;  // slots called through it: 0x4 | +0x9fc, a guess: a pointer, from 4 functions
    u32 field_A00;  // +0xa00, a guess: from 3 functions
    u32 field_A04;  // +0xa04, a guess: from 3 functions
    bool (Unk_DllBattle_vtable_000E57E0::*m_a08)();
    u32 m_a10;  // fieldinfer: +0xa10, 1 fn (asm)
    u8 unk_A14[0xc];
    Unk_DllBattle_StopWatch m_a20;
    u8 unk_A30[0x10];
    Unk_DllBattle_StopWatch m_a40;
    Unk_DllBattle_StopWatch m_a50;
    Unk_DllBattle_StopWatch m_a60;
    u8 unk_A70[0x30];
    Unk_DllBattle_StopWatch m_aa0;
    u8 unk_AB0[0x10];
    Unk_DllBattle_StopWatch m_ac0[30];
    u8 unk_CA0[0x4];
    void *field_CA4;
    u8 unk_CA8[0x4];  // typeinfer: highest offset the code touches
};

// the voice line of the opening (+0x19c)
struct Unk_DllBattle_VoiceStep {
    Unk_DllBattle_vtable_000E57E0 *m_0;
    struct Unk_DllBattle_VoiceModel *m_4;
    u8 unk_8[0x14];
    u8 m_1c;
    u8 unk_1D;
    u8 m_1e;  // the line was started
    u8 unk_1F;
    s32 m_20;  // the line, -1: none
    u8 unk_24[0xd];
    u8 m_31;  // +0x31: the camera position, 8: taken from the model
};
#endif
