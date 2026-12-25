#ifndef G6_UNK_DLLBATTLE_FLOW_0003C604_A0_H
#define G6_UNK_DLLBATTLE_FLOW_0003C604_A0_H

#include "types.h"

class Unk_main_vtable_005E1930;
class Unk_main_vtable_005DD6AC;
struct Unk_main_flow_003C4BEC_A0;
struct Unk_sub_DllBattle_000CF264_Arg0;
struct BtlFlowEffect;

extern "C" {
Unk_main_flow_003C4BEC_A0 *sub_DllBattle_00001130(void *heap, Unk_main_vtable_005DD6AC *res, s32 no, BtlFlowEffect *owner);
void sub_DllBattle_00001138(Unk_main_flow_003C4BEC_A0 *view, s32 a1, s32 a2);
void sub_DllBattle_00001140(Unk_main_flow_003C4BEC_A0 *view);
}

// the effect the flow plays (+0x444)
struct BtlFlowEffect {
    u8 m_pad0[0x8];
    Unk_main_vtable_005DD6AC *m_8;
    void *m_c;
    Unk_main_flow_003C4BEC_A0 *m_10;
    u8 m_14;
    void create(s32 no) { m_10 = sub_DllBattle_00001130(m_c, m_8, no, this); }
    void start() {
        sub_DllBattle_00001138(m_10, -1, 1);
        sub_DllBattle_00001140(m_10);
    }
};

// an entry of the flow's member table (+0x100)
class BtlFlowMember {
public:
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c();
    virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3c();
    virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4c();
    virtual void v50(); virtual void v54(); virtual void v58(); virtual void v5c();
    virtual void v60(); virtual void v64(); virtual void v68(); virtual void v6c();
    virtual void v70(); virtual void v74(); virtual void v78(); virtual void v7c();
    virtual void v80(); virtual void v84(); virtual void v88(); virtual void v8c();
    virtual void v90(); virtual void v94();
    virtual bool v98();

    u8 m_pad0[0x16c];
    u16 m_170;
    u16 m_172;
};

// what the flow's +0x190 object points to first
class BtlFlowSystemQuery {
public:
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c();
    virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3c();
    virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4c();
    virtual void v50(); virtual void v54(); virtual void v58(); virtual void v5c();
    virtual void v60();
    virtual s32 v64();
};

struct BtlFlowSystem {
    BtlFlowSystemQuery *m_0;
};

// g6t272 typeclus.py: the argument class of 7 functions linked by argument flow (typelink.py); fields at the
// offsets and widths their drafts read: 3E114/0 40C48/0 CEC28/0 5C314/0 48A1C/1 7AD1C/0 3C604/0
struct Unk_DllBattle_flow_0003C604_A0 {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c();
    virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3c();
    virtual void *v40(u8 pos);
    virtual void v44(); virtual void v48();
    virtual void *v4c(s32 a);
    virtual void v50();
    virtual Unk_sub_DllBattle_000CF264_Arg0 *v54();
    virtual void v58(); virtual void v5c();
    virtual s32 v60();
    virtual u32 v64();
    virtual void v68(); virtual void v6c(); virtual void v70(); virtual void v74();
    virtual void v78(); virtual void v7c(); virtual void v80(); virtual void v84();
    virtual void v88(); virtual void v8c(); virtual void v90(); virtual void v94();
    virtual void v98(); virtual void v9c(); virtual void va0(); virtual void va4();
    virtual void va8(); virtual void vac(); virtual void vb0(); virtual void vb4();
    virtual void vb8(); virtual void vbc(); virtual void vc0(); virtual void vc4();
    virtual void vc8(); virtual void vcc(); virtual void vd0(); virtual void vd4();
    virtual void vd8(); virtual void vdc(); virtual void ve0(); virtual void ve4();
    virtual void ve8(); virtual void vec(); virtual void vf0(); virtual void vf4();
    virtual void vf8(); virtual void vfc(); virtual void v100(); virtual void v104();
    virtual void v108(); virtual void v10c(); virtual void v110(); virtual void v114();
    virtual void v118();
    virtual s32 v11c(u8 pos);
    virtual void v120(); virtual void v124(); virtual void v128(); virtual void v12c();
    virtual void v130(); virtual void v134(); virtual void v138(); virtual void v13c();
    virtual void v140(); virtual void v144();
    virtual u8 v148(u8 pos);

    u8 m_pad0[0x8];
    f32 m_c;
    u8 m_pad1[0xBC];
    Unk_main_vtable_005E1930 *m_cc;  // fieldinfer: was s32, 1 fn (asm)
    u8 m_pad2[0x30];
    BtlFlowMember *m_100[6];
    u8 m_pad24[0x10];
    s32 m_128;
    u8 m_pad3[0x64];
    BtlFlowSystem *m_190;
    u8 m_pad4[0x1C];
    s32 m_1b0;
    u8 m_pad5[0x21];
    u8 m_1d5;
    u8 m_pad6[0x8B];
    u8 m_261;
    u8 m_pad7[0x66];
    s32 m_2c8;
    u8 m_pad8[0x174];
    s8 m_440;
    u8 m_pad9[0x3];
    BtlFlowEffect *m_444;
    u8 m_pad10[0x4];
    s32 m_44c;
    s32 m_450;
    s32 m_454;
    s32 m_458;
    s32 m_45c;
    u8 m_pad11[0x25C];
    u32 m_6bc;
    s32 m_6c0;
    u8 m_pad12[0x8];
    u8 m_6cc;
    u8 m_6cd;
    u8 m_6ce[6];
    u8 m_pad13[0xc];
    u8 m_6e0;
    u8 m_pad14[0x27];
    s32 m_708;
    u8 m_pad15[0x18];
    u8 m_724;
    u8 m_725;
    u8 m_pad16[0x6];
    u8 m_72c;
    s8 m_72d;
    u8 m_pad17[0x2];
    s8 m_730;
    u8 m_pad18[0x13];
    u8 m_744;
    u8 m_745;
    u16 m_746;
    u8 m_748;
    u8 m_749;
    u8 m_pad19[0x2];
    u8 m_74c;
    s8 m_74d;
    u8 m_pad20[0x2];
    s32 m_750;
    u8 m_754;
    u8 m_pad21[0xE4];
    u8 m_839;
    u8 m_pad22[0x2];
    s32 m_83c;
    u8 m_pad23[0x43];
    s8 m_883;
};

#endif
