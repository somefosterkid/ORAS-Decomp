#ifndef DLLBATTLE_UNK_DLLBATTLE_000626F0_H
#define DLLBATTLE_UNK_DLLBATTLE_000626F0_H

#include "types.h"
#include "DllBattle/Unk_DllBattle_PokeParam.h"

struct Unk_DllBattle_626F0_ObjA;
struct Unk_DllBattle_626F0_ObjB;

struct Unk_DllBattle_626F0_Float4 {
    f32 x;
    f32 y;
    f32 z;
    f32 w;
    Unk_DllBattle_626F0_Float4(f32 x_, f32 y_, f32 z_, f32 w_) : x(x_), y(y_), z(z_), w(w_) {}
};

struct Unk_DllBattle_626F0_Param {
    f32 m_00;
    f32 m_04;
};

struct Unk_DllBattle_626F0_Elem {
    u8 m_00[0x10];
    Unk_DllBattle_626F0_Param *m_10;
};

struct Unk_DllBattle_626F0_Anim {
    u8 m_00[0x10];
    Unk_DllBattle_626F0_Elem **m_10;
    u8 m_14[0xC];
    u8 m_20;
    __forceinline Unk_DllBattle_626F0_Elem *At(s32 i) const { return m_10 ? m_10[i] : 0; }
};

struct Unk_DllBattle_626F0_Model {
    u8 m_00[0xD8];
    Unk_DllBattle_626F0_Anim *m_d8;
    u8 m_dc[0x4C];
    f32 m_128;
    u8 m_12c[0x14];
    u32 m_140;
};

struct Unk_DllBattle_626F0_Owner {
    u8 m_00[0x20];
    Unk_DllBattle_626F0_Model *m_20;
    u8 m_24[0x1AC];
    Unk_DllBattle_626F0_ObjA *m_1d0;
    Unk_DllBattle_626F0_ObjB *m_1d4;
    u8 m_1d8[0x218];
    f32 m_3f0;
    u8 m_3f4;
    u8 m_3f5[0x4B];
    Unk_DllBattle_626F0_ObjA *m_440;
    Unk_DllBattle_626F0_ObjA *m_444;
};

struct Unk_DllBattle_626F0_Env {
    void *m_00;
    u8 m_04[0x5C];
    s32 m_60;
    u8 m_64[0x104];
    s32 m_168;
    u8 m_16c[0x64];
    s32 m_1d0;
};

class Unk_DllBattle_626F0_Ctx {
public:
    virtual void v00();
    virtual void v01();
    virtual void v02();
    virtual void v03();
    virtual void v04();
    virtual void v05();
    virtual void v06();
    virtual void v07();
    virtual void v08();
    virtual void v09();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual Unk_DllBattle_PokeParam *v16(u8 index);
    u8 m_04[0x18];
    Unk_DllBattle_626F0_Env m_1c;
};

class Unk_DllBattle_626F0_Base {
public:
    virtual void v00();
    virtual void v01();
    virtual void v02();
    virtual void v03();
    virtual void v04();
    virtual void v05();
    virtual void v06();
    virtual void v07();
    virtual void v08();
    virtual void v09();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual void v16(f32 value, s32 kind);
    virtual void v17();
    virtual void v18();
    virtual void v19();
    virtual void v20();
    virtual void v21();
    virtual void v22();
    virtual void v23();
    virtual void v24();
    virtual void v25();
    virtual void v26();
    virtual void v27();
    virtual void v28();
    virtual void v29();
    virtual void v30();
    virtual void v31();
    virtual void v32();
    virtual void v33();
    virtual void v34();
    virtual void v35();
    virtual void v36();
    virtual void v37();
    virtual void v38();
    virtual void v39();
    virtual void v40();
    virtual void v41();
    virtual void v42();
    virtual void v43();
    virtual void v44();
    virtual void v45();
    virtual void v46();
    virtual void v47();
    virtual void v48();
    virtual void v49();
    virtual void v50();
    virtual void v51();
    virtual void v52();
    virtual void v53();
    virtual void v54();
    virtual void v55();
    virtual void v56();
    virtual void v57();
    virtual void v58();
    virtual void v59();
    virtual void v60();
    virtual void v61();
    virtual void v62();
    virtual void v63();
    virtual void v64();
    virtual void v65();
    virtual void v66();
    virtual void v67();
    virtual void v68();
    virtual void v69(s32 value);
    virtual void v70(s32 value);

    u8 m_04[0xB4];
    Unk_DllBattle_626F0_Ctx *m_b8;
    s32 m_bc;
    s32 m_c0;
    u8 m_c4[0x30];
    Unk_DllBattle_626F0_ObjA *m_f4;
    u8 m_f8[8];
    Unk_DllBattle_626F0_ObjB *m_100;
    u8 m_104[0x30];
    f32 m_134;
    u8 m_138[0xF];
    char m_147[5];
    u8 m_14c[0x14];
};

class Unk_DllBattle_626F0_Task : public Unk_DllBattle_626F0_Base {
public:
    u8 m_160;
    u8 m_161[3];
    Unk_DllBattle_626F0_Owner *m_164;
    u8 m_168[8];
    u16 m_170;
    u16 m_172;
    s32 m_174;
    f32 m_178;
    u8 m_17c;
    u8 m_17d;
    u8 m_17e;
    u8 m_17f[5];
    u8 m_184;
    u8 m_185;
    u8 m_186[0xA];
    u8 m_190;
    u8 m_191;
    u8 m_192[4];
    u8 m_196;
    u8 m_197;
    s32 m_198;
    u8 m_19c[0x10];
    Unk_DllBattle_626F0_Base *m_1ac;
    f32 m_1b0;
    f32 m_1b4;
    f32 m_1b8;
};

struct Unk_DllBattle_626F0_Rate {
    u16 m_00;
    u16 m_02;
    f32 m_04;
};

#endif
