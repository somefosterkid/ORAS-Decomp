#ifndef UNK_TAKINOBORI_00000D58_H
#define UNK_TAKINOBORI_00000D58_H
#include "types.h"

struct Unk_Takinobori_Vec3 {
    f32 x;
    f32 y;
    f32 z;
};

struct Unk_Takinobori_Rec26 {
    u8 m_0[0x24];
    u8 m_24;
    u8 m_25;
};

struct Unk_Takinobori_Rec10 {
    u16 m_0;
    u16 m_2;
    u8 m_4;
    u8 m_5[7];
    u8 m_c;
    u8 m_d[3];
};

struct Unk_Takinobori_Tmp {
    u32 m_0[14];
};

class Unk_Takinobori_Model {
public:
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04();
    virtual void v05(); virtual void v06(); virtual void v07(); virtual void v08(); virtual void v09();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14();
    virtual void v15(); virtual void v16(); virtual void v17();
    virtual void v18(s32 on);
    virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28();
    virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33();
    virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38();
    virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43();
    virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48();
    virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52();
    virtual void v53(s32 index, f32 value);
};

struct Unk_Takinobori_Sub6C0 {
    u32 m_0;
};

struct Unk_Takinobori_Obj54 {
    u8 m_0[0x6c0];
    Unk_Takinobori_Sub6C0 m_6c0;
};

struct Unk_Takinobori_Obj10C {
    u8 m_0[0x7c];
    void *m_7c;
};

struct Unk_Takinobori_Obj18 {
    u8 m_0[0x10c];
    Unk_Takinobori_Obj10C *m_10c;
};

struct Unk_Takinobori_Obj98 {
    u8 m_0[0x38];
    Unk_Takinobori_Vec3 m_38;
};

struct Unk_Takinobori_Obj29E {
    u8 m_0[0x29e];
    u8 m_29e;
};

struct Unk_Takinobori_Info {
    u8 m_0[0xc];
    void *m_c;
    s32 m_10;
};

struct Unk_Takinobori_00000D58 {
    u8 m_0[0x18];
    Unk_Takinobori_Obj18 *m_18;
    s32 m_1c;
    void *m_20;
    void *m_24;
    u8 m_28[4];
    Unk_Takinobori_Vec3 m_2c;
    Unk_Takinobori_Vec3 m_38;
    Unk_Takinobori_Vec3 m_44;
    void *m_50;
    Unk_Takinobori_Obj54 *m_54;
    f32 m_58;
    u8 m_5c[0x18];
    Unk_Takinobori_Model *m_74[2];
    u8 m_7c[8];
    void *m_84;
    u8 m_88[0x10];
    Unk_Takinobori_Obj98 *m_98;
    u8 m_9c[6];
    u8 m_a2;
    u8 m_a3;
    s32 m_a4;
};

#endif
