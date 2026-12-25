#ifndef DLLBATTLE_UNK_DLLBATTLE_0006302C_H
#define DLLBATTLE_UNK_DLLBATTLE_0006302C_H

#include "types.h"
#include "Vec3.h"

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
    Vec3 m_150;
    Vec3 m_15c;
    Vec3 m_168;

    void SetPosition(const Vec3 &v) { m_150.x = v.x; m_150.y = v.y; m_150.z = v.z; }
    void SetScale(const Vec3 &v) { m_15c.x = v.x; m_15c.y = v.y; m_15c.z = v.z; }
    void SetRotation(const Vec3 &v) { m_168.x = v.x; m_168.y = v.y; m_168.z = v.z; }
};

struct Unk_DllBattle_0006302C {
    virtual void v00();
    virtual void v01();
    virtual const Vec3 *v02();
    virtual void v03();
    virtual void v04();
    virtual const Vec3 *v05();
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
    virtual void v18(Vec3 *out);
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
    virtual void v29(Vec3 *out);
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
    Unk_DllBattle_0006302C_100 *m_100;
    bool m_104;
    u8 unk_105[3];
    s32 m_108;
    u8 unk_10c[0xC];
    f32 m_118;
    f32 m_11c;
    f32 m_120;
    f32 m_124;
    u8 unk_128[4];
    Unk_DllBattle_0006302C_12C *m_12c;
    bool m_130;
    u8 unk_131[0x14];
    bool m_145;
    bool m_146;
};

#endif
