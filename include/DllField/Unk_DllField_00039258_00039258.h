#ifndef DLLFIELD_UNK_DLLFIELD_00039258_00039258_H
#define DLLFIELD_UNK_DLLFIELD_00039258_00039258_H
#include "types.h"
#include "Vec3.h"

struct Unk_DllField_00039258_Mtx_00039258 {
    f32 m[3][4];
};

class Unk_DllField_00039258_Target {
public:
    virtual void vf_00();
    virtual void vf_04();
    virtual void vf_08();
    virtual void vf_0c();
    virtual void vf_10();
    virtual void vf_14();
    virtual void vf_18();
    virtual void vf_1c();
    virtual void vf_20();
    virtual void vf_24();
    virtual void vf_28();
    virtual void vf_2c();
    virtual void vf_30();
    virtual void vf_34();
    virtual void vf_38();
    virtual void vf_3c();
    virtual void vf_40();
    virtual void vf_44();
    virtual void vf_48();
    virtual void vf_4c();
    virtual void vf_50();
    virtual void vf_54();
    virtual s32 vf_58();
    virtual void vf_5c();
    virtual void vf_60();
    virtual void vf_64();
    virtual void vf_68();
    virtual void vf_6c();
    virtual void vf_70(u32 index, const Unk_DllField_00039258_Mtx_00039258 *mtx);
};

struct Unk_DllField_00039258_Dir {
    u8 m_0[0x20];
    Vec3 m_20;
};

struct Unk_DllField_00039258_00039258 {
    u8 m_0[0x15C];
    Vec3 m_15c;
    u8 m_168[0x9C];
    Unk_DllField_00039258_Target *m_204;
    s32 m_208;
    u8 m_20c[0xC];
    s32 m_218;
    u8 m_21c[0x2C];
    s16 m_248;
    u8 m_24a[2];
    Unk_DllField_00039258_Dir *m_24c;
};

#endif
