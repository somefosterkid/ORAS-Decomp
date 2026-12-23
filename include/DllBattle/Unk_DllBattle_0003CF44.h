#ifndef INCLUDE_DLLBATTLE_UNK_DLLBATTLE_0003CF44_H
#define INCLUDE_DLLBATTLE_UNK_DLLBATTLE_0003CF44_H
#include "types.h"
#include "Vec3.h"

struct Unk_DllBattle_3CF44_Vec3Init : public Vec3 {
    Unk_DllBattle_3CF44_Vec3Init(f32 a, f32 b, f32 c) { x = a; y = b; z = c; }
};

class Unk_DllBattle_3CF44_VObj {
public:
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual s32 v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual s32 v13();
};

struct Unk_DllBattle_3CF44_Heaps {
    u8 pad_0[0x20];
    void *m_20;
    u8 pad_24[0x8];
    void *m_2C;
};

class Unk_DllBattle_3CF44_Model {
public:
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(f32 x, f32 y, f32 z);
    virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8();
    virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12();
    virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16();
    virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20();
    virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24();
    virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28();
    virtual void v29(); virtual void v30(); virtual void v31();
    virtual void v32(s32 a);
    u8 pad_4[0xb4];
    Unk_DllBattle_3CF44_Heaps *m_B8;
    u8 pad_BC[0xc];
    void *m_C8;
    u8 pad_CC[0x28];
    u32 m_F4;
    u8 pad_F8[0x40];
    u8 m_138;
    u8 pad_139[0x27];
};

struct Unk_DllBattle_3CF44_Bg {
    u8 pad_0[0xac];
    u8 m_AC;
    u8 pad_AD[0x3];
    Vec3 m_B0;
    Vec3 m_BC;
    u8 pad_C8[0x79];
    u8 m_141;
    void SetBC(const Vec3 &v) { m_BC = v; m_AC = 1; }
    void SetB0(const Vec3 &v) { m_B0 = v; m_AC = 1; }
};

struct Unk_DllBattle_3CF44_Param {
    u8 m_0;
    u8 m_1;
    u8 m_2;
    u8 m_3;
    u8 m_4;
    u8 m_5;
    u16 m_6;
    u32 m_8;
};

struct Unk_DllBattle_3CF44_Info {
    u8 m_0;
    u8 m_1;
    u8 m_2;
    u8 m_3;
    Unk_DllBattle_3CF44_Param m_4;
};

struct Unk_DllBattle_3CF44_Res {
    u8 pad_0[0x5a4];
    u8 m_5A4;
};

struct Unk_DllBattle_3CF44_Cmd {
    u8 m_0;
    u32 m_4;
    u32 m_8;
    u8 m_C;
    s32 m_10;
    u32 m_14;
    Unk_DllBattle_3CF44_VObj *m_18;
    s32 m_1C;
    Unk_DllBattle_3CF44_Res **m_20;
    u32 m_24;
    Unk_DllBattle_3CF44_Cmd()
        : m_4(0), m_8(0), m_C(0), m_10(0), m_14(0), m_18(0), m_1C(0), m_20(0), m_24(0) {}
    void Set(s32 a, Unk_DllBattle_3CF44_Res **b) { m_8 = 0; m_1C = a; m_20 = b; }
};

struct Unk_DllBattle_3CF44_Pair {
    u32 m_0;
    u32 m_4;
};

struct Unk_DllBattle_3CF44_Src {
    u8 pad_0[0x18];
    u32 m_18;
};

struct Unk_DllBattle_3CF44_Obj4C {
    u8 m_0[0x4c];
};

struct Unk_DllBattle_3CF44_Anim {
    u32 m_0[4];
};

struct Unk_DllBattle_3CF44_Names {
    u32 m_0[2];
};

struct Unk_DllBattle_3CF44_Arc;

class Unk_DllBattle_3CF44 {
public:
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
    virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31();
    virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35();
    virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39();
    virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43();
    virtual void v44(); virtual void v45(); virtual void v46();
    virtual s32 v47();
    virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51();
    virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55();
    virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59();
    virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63();
    virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67();
    virtual void v68(); virtual void v69(); virtual void v70(); virtual void v71();
    virtual void v72();
    virtual Unk_DllBattle_3CF44_Info *v73();
    virtual void v74(); virtual void v75(); virtual void v76(); virtual void v77();
    virtual void v78(); virtual void v79(); virtual void v80(); virtual void v81();
    virtual void v82(); virtual void v83(); virtual void v84(); virtual void v85();
    virtual void v86(); virtual void v87(); virtual void v88(); virtual void v89();
    virtual s32 v90();

    u8 pad_4[0x18];
    Unk_DllBattle_3CF44_VObj *m_1C;
    Unk_DllBattle_3CF44_VObj *m_20;
    u8 pad_24[0x4];
    Unk_DllBattle_3CF44_VObj *m_28;
    u8 pad_2C[0x3c];
    Unk_DllBattle_3CF44_Pair m_68;
    u8 pad_70[0x1c];
    Unk_DllBattle_3CF44_Src *m_8C;
    u8 pad_90[0x3c];
    void *m_CC;
    Unk_DllBattle_3CF44_Arc *m_D0;
    void *m_D4;
    void *m_D8;
    void *m_DC;
    void *m_E0;
    u8 pad_E4[0x4];
    void *m_E8;
    u8 pad_EC[0x3c];
    Unk_DllBattle_3CF44_Bg *m_128;
    u8 pad_12C[0x58];
    Unk_DllBattle_3CF44_Obj4C *m_184;
    Unk_DllBattle_3CF44_Model *m_188;
    Unk_DllBattle_3CF44_Model *m_18C;
    u8 pad_190[0x5c];
    void *m_1EC;
    u8 pad_1F0[0x29c];
    Unk_DllBattle_3CF44_Model *m_48C;
    u8 m_490;
    u8 pad_491[0x227];
    u32 m_6B8;
    u8 pad_6BC[0x4];
    s32 m_6C0;
    u8 pad_6C4[0x184];
    Unk_DllBattle_3CF44_Names m_848;
    Unk_DllBattle_3CF44_Res *m_850;
    Unk_DllBattle_3CF44_Res *m_854;
    u8 *m_858;
    u8 pad_85C[0xed];
    u8 m_949;
    u8 pad_94A[0xca];
    u8 m_A14;
    u8 pad_A15[0x6b];
    Unk_DllBattle_3CF44_Anim m_A80;
    Unk_DllBattle_3CF44_Anim m_A90;
};
#endif
