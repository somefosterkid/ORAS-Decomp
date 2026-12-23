#ifndef UNK_DLLFIELD_000DAF50_H
#define UNK_DLLFIELD_000DAF50_H
#include "types.h"

struct Unk_main_Heap;

struct Unk_DllField_Vec3_000DAF50 {
    f32 x;
    f32 y;
    f32 z;
    Unk_DllField_Vec3_000DAF50() {}
    Unk_DllField_Vec3_000DAF50(f32 ax, f32 ay, f32 az) : x(ax), y(ay), z(az) {}
};

struct Unk_DllField_Param_000DAF50 {
    s32 m_0;
    s32 m_4;
    s32 m_8;
    s32 m_C;
};

struct Unk_DllField_Sys_000DAF50 {
    u8 pad_0[0x34];
    void *m_34;
};

struct Unk_DllField_Ctx_000DAF50 {
    u8 pad_0[0x14];
    Unk_DllField_Sys_000DAF50 *m_14;
    u8 pad_18[4];
    void *m_1c;
};

struct Unk_DllField_Arg_000DAF50 {
    void *m_0;
    Unk_main_Heap *m_4;
};

class Unk_DllField_Item_000DAF50 {
public:
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0C(Unk_DllField_Arg_000DAF50 *arg, void *a1, s32 res, s32 a3);
};

class Unk_DllField_ItemA_000DAF50 : public Unk_DllField_Item_000DAF50 {
public:
    u8 pad_4[0xC];
};

class Unk_DllField_ItemB_000DAF50 : public Unk_DllField_Item_000DAF50 {
public:
    u8 pad_4[0x18];
};

class Unk_DllField_Model_000DAF50 {
public:
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0C();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1C();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2C();
    virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3C();
    virtual void v40(s32 flag);
    virtual void v44(); virtual void v48(); virtual void v4C();
    virtual void v50(); virtual void v54(); virtual void v58(); virtual void v5C();
    virtual void v60(); virtual void v64(); virtual void v68(); virtual void v6C();
    virtual void v70(); virtual void v74(); virtual void v78(); virtual void v7C();
    virtual void v80(); virtual void v84(); virtual void v88(); virtual void v8C();
    virtual void v90(); virtual void v94(); virtual void v98(); virtual void v9C();
    virtual void vA0(); virtual void vA4(); virtual void vA8(); virtual void vAC();
    virtual void vB0(); virtual void vB4(); virtual void vB8(); virtual void vBC();
    virtual void vC0(); virtual void vC4(); virtual void vC8(); virtual void vCC();
    virtual void vD0();
    virtual void vD4(s32 index, f32 value);
    virtual void vD8(); virtual void vDC();
    virtual void vE0(); virtual void vE4(); virtual void vE8(); virtual void vEC();
    virtual void vF0(); virtual void vF4(); virtual void vF8(); virtual void vFC();
    virtual void v100();
    virtual void v104(Unk_DllField_Arg_000DAF50 *arg, void *a1, s32 res, s32 a3, Unk_DllField_Param_000DAF50 *param);
    virtual void v108(void *a0, Unk_DllField_Item_000DAF50 *item, s32 a2, s32 index, s32 a4, s32 a5);
    u8 pad_4[0x178];
};

struct Unk_DllField_Self_000DAF50 {
    Unk_DllField_ItemA_000DAF50 *m_0;
    Unk_DllField_ItemB_000DAF50 *m_4;
    Unk_DllField_ItemB_000DAF50 *m_8;
    Unk_DllField_Model_000DAF50 *m_C;
    u8 m_10;
};
#endif
