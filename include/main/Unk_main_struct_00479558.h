#ifndef INCLUDE_UNK_MAIN_STRUCT_00479558_H
#define INCLUDE_UNK_MAIN_STRUCT_00479558_H
#include "types.h"
#include "Vec3.h"
#include "main/Unk_main_struct_00479428.h"

// four floats read and written through the object at +0x114; the name is a guess
struct Unk_main_Vec4_00479558 {
    f32 x;
    f32 y;
    f32 z;
    f32 w;
    Unk_main_Vec4_00479558(f32 x_, f32 y_, f32 z_, f32 w_) : x(x_), y(y_), z(z_), w(w_) {}
};

class Unk_main_Target_00479558 {
public:
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0C();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1C();
    virtual void v20();
    virtual void v24();
    virtual void v28();
    virtual void v2C();
    virtual void v30();
    virtual void v34();
    virtual void v38();
    virtual void v3C();
    virtual void v40();
    virtual void v44();
    virtual void v48();
    virtual void v4C();
    virtual void v50(s32 a, s32 b, Unk_main_Vec4_00479558 *value);
    virtual void v54(s32 a, s32 b, Unk_main_Vec4_00479558 *value);
};

// the part of the object of sub_main_00479DC4 behind Unk_main_struct_00479428
struct Unk_main_struct_00479558 : public Unk_main_struct_00479428 {
    u8 m_158;
    Vec3 m_15C;
    s32 m_168;
    Vec3 m_16C;
    Vec3 m_178;
    s32 m_184;
};
#endif
