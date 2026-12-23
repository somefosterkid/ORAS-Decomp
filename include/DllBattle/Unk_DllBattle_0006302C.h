#ifndef DLLBATTLE_UNK_DLLBATTLE_0006302C_H
#define DLLBATTLE_UNK_DLLBATTLE_0006302C_H

#include "types.h"

struct Unk_DllBattle_0006302C_Vec3 {
    f32 x;
    f32 y;
    f32 z;
    Unk_DllBattle_0006302C_Vec3() {}
    Unk_DllBattle_0006302C_Vec3(f32 x_, f32 y_, f32 z_) : x(x_), y(y_), z(z_) {}
    Unk_DllBattle_0006302C_Vec3 &operator=(const Unk_DllBattle_0006302C_Vec3 &o)
    {
        x = o.x;
        y = o.y;
        z = o.z;
        return *this;
    }
};

struct Unk_DllBattle_0006302C_Vec4 {
    f32 x;
    f32 y;
    f32 z;
    f32 w;
    Unk_DllBattle_0006302C_Vec4() {}
    Unk_DllBattle_0006302C_Vec4(f32 x_, f32 y_, f32 z_, f32 w_) : x(x_), y(y_), z(z_), w(w_) {}
};

struct Unk_DllBattle_0006302C_F4;
struct Unk_DllBattle_0006302C_F8;
struct Unk_DllBattle_0006302C_100;

struct Unk_DllBattle_0006302C_12C {
    virtual void v00();
    virtual void v01();
    virtual void v02();
    virtual void v03();
    virtual void v04();
    virtual void v05();
    virtual void v06(u16 a);

    u8 unk_04[0x10];
    f32 m_14;
    u8 unk_18[4];
    f32 m_1c;
    u8 unk_20[0x2A];
    u16 m_4a;
    u8 unk_4c[0x104];
    Unk_DllBattle_0006302C_Vec3 m_150;
    Unk_DllBattle_0006302C_Vec3 m_15c;
    Unk_DllBattle_0006302C_Vec3 m_168;
};

struct Unk_DllBattle_0006302C_Tail {
    Unk_DllBattle_0006302C_100 *m_00;
    u8 m_04;
    u8 unk_05[3];
    s32 m_08;
    u8 unk_0c[0xC];
    f32 m_18;
    f32 m_1c;
    f32 m_20;
    f32 m_24;
    u8 unk_28[4];
    Unk_DllBattle_0006302C_12C *m_2c;
    u8 m_30;
    u8 unk_31[0x14];
    u8 m_45;
    u8 m_46;
};

struct Unk_DllBattle_0006302C {
    virtual void v00();
    virtual void v01();
    virtual const Unk_DllBattle_0006302C_Vec3 *v02();
    virtual void v03();
    virtual void v04();
    virtual const Unk_DllBattle_0006302C_Vec3 *v05();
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
    virtual void v16();
    virtual void v17();
    virtual void v18(Unk_DllBattle_0006302C_Vec3 *out);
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
    virtual void v29(Unk_DllBattle_0006302C_Vec3 *out);
    virtual void v30();
    virtual void v31();
    virtual void v32();
    virtual void v33();
    virtual void v34();
    virtual s32 v35();
    virtual void v36();
    virtual void v37();
    virtual s32 v38();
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
    virtual void v55(s32 a);
    virtual void v56(u8 a);
    virtual s32 v57();

    u8 unk_004[0xC0];
    s32 m_c4;
    u8 unk_0c8[0x2C];
    Unk_DllBattle_0006302C_F4 *m_f4;
    Unk_DllBattle_0006302C_F8 *m_f8;
    u8 unk_0fc[4];
    Unk_DllBattle_0006302C_Tail m_100;
};

#endif
