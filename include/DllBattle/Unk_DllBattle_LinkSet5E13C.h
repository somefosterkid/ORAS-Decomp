#ifndef INCLUDE_DLLBATTLE_UNK_DLLBATTLE_LINKSET5E13C_H
#define INCLUDE_DLLBATTLE_UNK_DLLBATTLE_LINKSET5E13C_H
#include "types.h"

struct Unk_DllBattle_this_0004EF78;

struct Unk_DllBattle_Vec2_5E13C {
    Unk_DllBattle_Vec2_5E13C() {}
    Unk_DllBattle_Vec2_5E13C(f32 x_, f32 y_) : x(x_), y(y_) {}
    Unk_DllBattle_Vec2_5E13C &operator=(const Unk_DllBattle_Vec2_5E13C &s)
    {
        f32 x_ = s.x;
        f32 y_ = s.y;
        x = x_;
        y = y_;
        return *this;
    }

    f32 x, y;
};

struct Unk_DllBattle_Vec3_5E13C {
    f32 x, y, z;
};

struct Unk_DllBattle_Params5E13C {
    Unk_DllBattle_Vec3_5E13C m_00;
    Unk_DllBattle_Vec3_5E13C m_0c;
    Unk_DllBattle_Vec3_5E13C m_18;
    f32 m_24;
    f32 m_28;
    f32 m_2c;
    f32 m_30;
    Unk_DllBattle_Vec2_5E13C m_34;
    Unk_DllBattle_Vec2_5E13C m_3c;
    f32 m_44;
    f32 m_48;
    f32 m_4c;
    f32 m_50;
    u32 m_54;
    u32 m_58;
    u32 m_5c;
    u32 m_60;
};

class Unk_DllBattle_Source5E13C {
public:
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
    virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31();
    virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35();
    virtual void v36(); virtual void v37();
    virtual s32 v38();

    u8 pad_004[0x17c - 4];
    u8 m_17c;
};

class Unk_DllBattle_Node5E13C {
public:
    virtual void v00(); virtual void v01(); virtual void v02();
    virtual void v03(Unk_DllBattle_Params5E13C *params);
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v10();
    virtual void v11(f32 x, f32 y, f32 z);

    void SetType(u8 type)
    {
        m_17c = type;
        switch (type) {
        case 0:
            v11(0.715f, 1.0f, 0.715f);
            break;
        case 1:
            v11(1.0f, 1.0f, 1.0f);
            break;
        case 2:
            v11(1.15f, 1.0f, 1.15f);
            break;
        }
    }

    u8 pad_004[0x170 - 4];
    Unk_DllBattle_this_0004EF78 *m_170;
    Unk_DllBattle_Node5E13C *m_174;
    Unk_DllBattle_Node5E13C *m_178;
    u8 m_17c;
    f32 m_180;
    f32 m_184;
    Unk_DllBattle_Params5E13C m_188;
};

class Unk_DllBattle_LinkSet5E13C {
public:
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24();
    virtual s32 v25();
    virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29();
    virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33();
    virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37();
    virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41();
    virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45();
    virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49();
    virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53();
    virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57();
    virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61();
    virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65();
    virtual void v66(); virtual void v67(); virtual void v68(); virtual void v69();
    virtual void v70(); virtual void v71(); virtual void v72(); virtual void v73();
    virtual void v74(); virtual void v75(); virtual void v76(); virtual void v77();
    virtual void v78(u8 index, Unk_DllBattle_Vec3_5E13C *pos, s32 *out);

    u8 pad_004[0x100 - 4];
    Unk_DllBattle_Source5E13C *m_100[6];
    u8 pad_118[0x12c - 0x118];
    u8 m_12c;
    u8 pad_12d[0x154 - 0x12d];
    Unk_DllBattle_Node5E13C *m_154[6];
};

#endif
