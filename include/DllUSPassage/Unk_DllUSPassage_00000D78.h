#ifndef DLLUSPASSAGE_UNK_DLLUSPASSAGE_00000D78_H
#define DLLUSPASSAGE_UNK_DLLUSPASSAGE_00000D78_H
#include "types.h"

struct Unk_PassageVec4 {
    f32 x;
    f32 y;
    f32 z;
    f32 w;
};

class Unk_PassageModel {
public:
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c();
    virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3c();
    virtual void Set40(s32 on);
    virtual void v44();
    virtual void Set48(s32 on);
    virtual void v4c();
    virtual void Set50(u32 a, u32 b, const Unk_PassageVec4 *v);
    virtual void v54(); virtual void v58(); virtual void v5c();
    virtual void v60(); virtual void v64(); virtual void v68(); virtual void v6c();
    virtual void v70(); virtual void v74(); virtual void v78(); virtual void v7c();
    virtual void v80(); virtual void v84(); virtual void v88(); virtual void v8c();
    virtual void v90(); virtual void v94(); virtual void v98(); virtual void v9c();
    virtual void va0(); virtual void va4(); virtual void va8(); virtual void vac();
    virtual void vb0(); virtual void vb4(); virtual void vb8(); virtual void vbc();
    virtual void vc0(); virtual void vc4(); virtual void vc8();
    virtual void SetCC(u32 i, f32 v);
    virtual void vd0();
    virtual void SetD4(u32 i, f32 v);
    virtual void vd8(); virtual void vdc();
    virtual void ve0(); virtual void ve4(); virtual void ve8(); virtual void vec();
    virtual void vf0(); virtual void vf4(); virtual void vf8(); virtual void vfc();
    virtual void Set100(s32 on, u32 i);
    virtual void v104();
    virtual void Set108(void *res, void *anim, s32 a, s32 slot, s32 b, s32 c);
};

struct Unk_PassageAnimA {
    u8 unk_0[0x1c];
};

struct Unk_PassageAnimB {
    u8 unk_0[0x10];
};

struct Unk_PassageSave {
    u8 unk_0[0x13140];
    u8 m_13140[4];
};

struct Unk_PassageSaveRef {
    Unk_PassageSave *m_0;
};

struct Unk_PassageGame {
    u8 unk_0[0x1c];
    Unk_PassageSaveRef *m_1c;
};

struct Unk_PassageParent {
    u8 unk_0[0x24];
    void *m_24;
    u8 unk_28[4];
    void *m_2c;
    u8 unk_30[0x30];
    Unk_PassageGame *m_60;
};

struct Unk_PassageScene {
    u8 unk_0[0x34];
    void *m_34;
};

struct Unk_PassageFieldSub {
    u8 unk_0[0x10c];
    void *m_10c;
};

struct Unk_PassageField {
    u8 unk_0[0x48];
    Unk_PassageFieldSub *m_48;
};

struct Unk_PassageLoadInfo {
    s32 m_0;
    s32 m_4;
    s32 m_8;
    s32 m_c;
};

struct Unk_PassageObj_00000D78 {
    u8 unk_0[8];
    Unk_PassageParent *m_8;
    u8 unk_c[4];
    void *m_10;
    u8 unk_14[4];
    void *m_18;
    u8 m_1c;
    u8 m_1d;
    u8 unk_1e[2];
    Unk_PassageModel *m_20[5];
    void *m_34[5][3];
};
#endif
