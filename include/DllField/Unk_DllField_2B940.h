#ifndef INCLUDE_DLLFIELD_UNK_DLLFIELD_2B940_H
#define INCLUDE_DLLFIELD_UNK_DLLFIELD_2B940_H
#include "types.h"

struct Unk_DllField_2B940_Vec3 {
    f32 x, y, z;
    void Set(const Unk_DllField_2B940_Vec3 &v) { x = v.x; y = v.y; z = v.z; }
    void Add(const Unk_DllField_2B940_Vec3 &v) { x += v.x; y += v.y; z += v.z; }
    void Scale(f32 s) { x *= s; y *= s; z *= s; }
};

struct Unk_DllField_2B940_Box {
    Unk_DllField_2B940_Vec3 min;
    Unk_DllField_2B940_Vec3 max;
    void Set(const Unk_DllField_2B940_Vec3 &a, const Unk_DllField_2B940_Vec3 &b) { min.Set(a); max.Set(b); }
};

struct Unk_DllField_2B940_Src {
    u8 m_0;
    u8 m_1;
    u8 m_2;
    u8 m_3;
    u8 m_4;
    u8 m_5;
    s16 m_6[5];
};

struct Unk_DllField_2B940 {
    u8 m_bit0 : 1;
    u8 m_bit1 : 1;
    u8 m_bit2 : 1;
    u8 m_bit3 : 1;
    u8 m_bit4 : 1;
    u8 m_bit5 : 1;
    u8 m_1;
    u8 m_count;
    s16 m_ids[5];
    u8 m_found[5];
    Unk_DllField_2B940_Box m_box;
    Unk_DllField_2B940_Vec3 m_center;
    f32 m_radius;
};

class Unk_DllField_2B940_Obj {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1C();
    virtual void vf20();
    virtual void vf24();
    virtual void vf28();
    virtual void vf2C();
    virtual void vf30();
    virtual void vf34();
    virtual void vf38();
    virtual void vf3C();
    virtual void vf40();
    virtual void vf44();
    virtual void vf48();
    virtual void vf4C();
    virtual void vf50();
    virtual void vf54();
    virtual void vf58();
    virtual void vf5C();
    virtual void vf60();
    virtual void vf64();
    virtual void vf68();
    virtual void vf6C();
    virtual void vf70();
    virtual void vf74();
    virtual void vf78();
    virtual void vf7C();
    virtual void vf80();
    virtual void vf84();
    virtual void vf88();
    virtual void vf8C();
    virtual void vf90();
    virtual void vf94();
    virtual void vf98();
    virtual s32 vf9C(s32 id);
};
#endif
