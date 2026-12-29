#ifndef INCLUDE_DLLBATTLE_UPSTREAM_BATTLEMODELS_H
#define INCLUDE_DLLBATTLE_UPSTREAM_BATTLEMODELS_H

// from lovinitvernon/oras-decomp (CC0), src/DllBattle/unsorted/BattleModels.cpp: the declarations of that file; names are guesses
#include "types.h"

// The models of the pokemon and of what goes with them (guesses).

struct Unk_DllBattle_ModelScene {
    u8 unk_0[0xED];
    u8 unk_ED;
    u8 unk_EE[0xBE];
    u8 unk_1AC;
    u8 unk_1AD[0x3F];
    void* unk_1EC;
};

struct Unk_DllBattle_Node_BattleModels {
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0C();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1C();
    virtual void v20();
    virtual void v24();
    virtual void v28();
    virtual void v2C();
    virtual void v30();
    virtual void v34();
    virtual void v38();
    virtual void v3C();
    virtual void v40(u32 on);
    virtual void v44();
    virtual void v48(u32 on);
};

struct Unk_DllBattle_Body {
    u8 unk_0[0x1DC];
    void* unk_1DC;
};

struct Unk_DllBattle_Model_BattleModels;

struct Unk_DllBattle_Model_BattleModels {
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0C();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1C();
    virtual void v20();
    virtual void v24();
    virtual void v28();
    virtual void v2C();
    virtual void v30();
    virtual void v34();
    virtual void v38();
    virtual void v3C();
    virtual void v40();
    virtual void v44();
    virtual void v48();
    virtual void v4C();
    virtual void v50();
    virtual void v54();
    virtual void v58();
    virtual void v5C();
    virtual void v60();
    virtual void v64();
    virtual void v68();
    virtual void v6C();
    virtual void v70();
    virtual void v74();
    virtual void v78();
    virtual void v7C();
    virtual void v80(u32 on);
    virtual void v84();
    virtual void v88();
    virtual void v8C();
    virtual void v90(u32 a);
    virtual void v94();
    virtual bool v98();
    virtual void v9C();
    virtual void vA0();
    virtual void vA4();
    virtual void vA8();
    virtual void vAC();
    virtual void vB0();
    virtual void vB4();
    virtual void vB8();
    virtual void vBC();
    virtual void vC0();
    virtual void vC4();
    virtual void vC8();
    virtual void vCC();
    virtual void vD0(u32 on);
    virtual void vD4();
    virtual void vD8();
    virtual void vDC();
    virtual void vE0();
    virtual void vE4();
    virtual void vE8();
    virtual void vEC();
    virtual void vF0();
    virtual void vF4();
    virtual void vF8();
    virtual void vFC();
    virtual void v100();
    virtual void v104();
    virtual void v108();
    virtual void v10C();
    virtual void v110();
    virtual void v114();
    virtual void v118();
    virtual void v11C();
    virtual void v120();
    u8 unk_4[0x4A];
    s8 unk_4E;
    u8 unk_4F[0x65];
    u8 unk_B4;
    u8 unk_B5[3];
    Unk_DllBattle_ModelScene* scene;
    u8 unk_BC[4];
    u32 unk_C0;
    s32 unk_C4;
    u8 unk_C8[0x2C];
    Unk_DllBattle_Node_BattleModels* unk_F4;
    u8 unk_F8[0x6C];
    Unk_DllBattle_Body* unk_164;
    u8 unk_168[0x10];
    f32 unk_178;
    u8 unk_17C;
    u8 unk_17D[0x15];
    u8 unk_192;
    u8 unk_193;
    u8 unk_194;
    s8 unk_195;
    u8 unk_196[0x16];
    Unk_DllBattle_Model_BattleModels* unk_1AC;
    u8 unk_1B0[0x3C];
    Unk_DllBattle_Model_BattleModels* unk_1EC;
};

#endif
