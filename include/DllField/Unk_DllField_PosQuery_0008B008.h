#ifndef UNK_DLLFIELD_POSQUERY_0008B008_H
#define UNK_DLLFIELD_POSQUERY_0008B008_H
#include "types.h"
#include "Vec3.h"

// 16-byte record stored at +0x10 of the object; meanings unknown.
struct Unk_DllField_Cell_0008B008 {
    u32 m_0;
    u32 m_4;
    f32 m_8;
    f32 m_c;
};

// Stack record filled by slot 5 of the source object (0x30 bytes).
struct Unk_DllField_Frame_0008B008 {
    u16 m_0;
    u16 m_2;
    union {
        Unk_DllField_Cell_0008B008 m_cell;  // 0x04
        Vec3 m_pos;                         // 0x04
    };
    Vec3 m_front;  // 0x14
    Vec3 m_up;     // 0x20
    f32 m_2c;
};

class Unk_DllField_Source_0008B008 {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5(Unk_DllField_Frame_0008B008 *frame);
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual s32 vf12();
};

class Unk_DllField_Map_0008B008 {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual s32 vf4(Unk_DllField_Cell_0008B008 *cell, s32 a2, f32 *distance, Vec3 *front, Vec3 *up, s32 a6);
    virtual s32 vf5(Vec3 *pos, s32 area, Unk_DllField_Cell_0008B008 *cell, Vec3 *front, Vec3 *up, s32 a6);
};

struct Unk_DllField_Area_0008B008;

struct Unk_DllField_PosQuery_0008B008 {
    void *m_0;
    Unk_DllField_Map_0008B008 *m_4;
    Unk_DllField_Area_0008B008 *m_8;
    u32 m_c;
    Unk_DllField_Cell_0008B008 m_10;
    Vec3 m_20;
    Vec3 m_2c;
};

#endif
