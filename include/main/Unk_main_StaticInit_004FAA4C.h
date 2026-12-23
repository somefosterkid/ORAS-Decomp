// the objects the static initializer 0x004FAA4C builds; all names are guesses
#ifndef MAIN_UNK_MAIN_STATICINIT_004FAA4C_H
#define MAIN_UNK_MAIN_STATICINIT_004FAA4C_H

#include "types.h"
#include "MathTypes.h"
#include "main/Unk_sub_main_002DC7F0_Arg0.h"

// two corners, (0, 0) and (1, 1)
struct Unk_main_Point {
    f32 x;
    f32 y;
    Unk_main_Point() {}
    Unk_main_Point(f32 x_, f32 y_) : x(x_), y(y_) {}
    void Set(f32 x_, f32 y_) { x = x_; y = y_; }
};

struct Unk_main_UnitRect {
    Unk_main_Point m_0;
    Unk_main_Point m_8;
    void Init()
    {
        m_0.Set(0.0f, 0.0f);
        m_8.Set(1.0f, 1.0f);
    }
};

inline void Unk_main_SetIdentity(Mtx33f &m)
{
    m.m[0][0] = 1.0f; m.m[0][1] = 0.0f; m.m[0][2] = 0.0f;
    m.m[1][0] = 0.0f; m.m[1][1] = 1.0f; m.m[1][2] = 0.0f;
    m.m[2][0] = 0.0f; m.m[2][1] = 0.0f; m.m[2][2] = 1.0f;
}

inline void Unk_main_SetIdentity(Mtx34 &m)
{
    m.m[0][0] = 1.0f; m.m[0][1] = 0.0f; m.m[0][2] = 0.0f; m.m[0][3] = 0.0f;
    m.m[1][0] = 0.0f; m.m[1][1] = 1.0f; m.m[1][2] = 0.0f; m.m[1][3] = 0.0f;
    m.m[2][0] = 0.0f; m.m[2][1] = 0.0f; m.m[2][2] = 1.0f; m.m[2][3] = 0.0f;
}

inline void Unk_main_SetIdentity(Mtx44 &m)
{
    m.m[0][0] = 1.0f; m.m[0][1] = 0.0f; m.m[0][2] = 0.0f; m.m[0][3] = 0.0f;
    m.m[1][0] = 0.0f; m.m[1][1] = 1.0f; m.m[1][2] = 0.0f; m.m[1][3] = 0.0f;
    m.m[2][0] = 0.0f; m.m[2][1] = 0.0f; m.m[2][2] = 1.0f; m.m[2][3] = 0.0f;
    m.m[3][0] = 0.0f; m.m[3][1] = 0.0f; m.m[3][2] = 0.0f; m.m[3][3] = 1.0f;
}

// 0x24 bytes: a position, two factors of 1 and an offset
struct Unk_main_PosBox {
    Vec3 m_0;
    f32 m_c;
    f32 m_10;
    Vec3 m_14;
    s32 m_20;
    Unk_main_PosBox() {}
    void Init(f32 x_, f32 y_, f32 z_)
    {
        m_0.Set(x_, y_, z_);
        m_c = 1.0f;
        m_10 = 1.0f;
        m_14.Set(0.0f, 0.0f, 0.0f);
    }
    Unk_main_PosBox(f32 x_, f32 y_, f32 z_) : m_c(1.0f), m_10(1.0f) { m_0.Set(x_, y_, z_); m_14.Set(0.0f, 0.0f, 0.0f); }
};

struct Unk_main_Srt {
    f32 m_scaleX, m_scaleY, m_scaleZ;
    f32 m_rotX, m_rotY, m_rotZ;
    f32 m_transX, m_transY, m_transZ;
    void Init()
    {
        m_scaleX = 1.0f; m_scaleY = 1.0f; m_scaleZ = 1.0f;
        m_rotX = 0.0f; m_rotY = 0.0f; m_rotZ = 0.0f;
        m_transX = 0.0f; m_transY = 0.0f; m_transZ = 0.0f;
    }
};

struct Unk_main_ClearedWord {
    s32 m_0;
    Unk_main_ClearedWord() : m_0(0) {}
};

struct Unk_main_ClearedWords {
    s32 m_0;
    s32 m_4;
    Unk_main_ClearedWords() : m_0(0), m_4(0) {}
};

// objects of classes not known yet, built by their constructors
struct Unk_main_Obj_00320C54;
struct Unk_main_Obj_00324E08;
struct Unk_main_Obj_00129094;
struct Unk_main_Obj_003A3B30;

extern "C" {
Unk_main_Obj_00320C54 *sub_main_00320C54(Unk_main_Obj_00320C54 *self);
void sub_main_00320C88(void *self);
Unk_main_Obj_00324E08 *sub_main_00324E08(Unk_main_Obj_00324E08 *self);
void sub_00339840(void *self);
Unk_main_Obj_00129094 *sub_main_00129094(Unk_main_Obj_00129094 *self);
void sub_main_0036F318(void *self);
void sub_main_003A3B30(Unk_main_Obj_003A3B30 *self);
void sub_002DC804(void *self);
void __aeabi_atexit(void *object, void (*destructor)(void *), void *dsoHandle);
extern void *__dso_handle;
}

// the parts of the initializer that fill objects other files share
extern Unk_main_UnitRect data_00617500;
extern Vec3 data_00672DA0;
extern Vec3 data_00672DAC;
extern Vec3 data_00672DB8;
extern Vec3 data_00672DC4;
extern Vec3 data_00672DD0;
extern Vec4 data_00672DDC;
extern Mtx33f data_00672DEC;
extern Mtx34 data_00672E10;
extern Mtx44 data_00672E40;
extern Unk_main_PosBox data_0066EC78;
extern Unk_main_PosBox data_0066EC9C;
extern Unk_main_Srt data_00672D7C;
extern Vec3 data_0066ED80;
extern Vec3 data_0066ED8C;

struct Unk_main_InitConstants {
    Unk_main_InitConstants()
    {
        data_00617500.Init();
        data_00672DA0.Set(0.0f, 0.0f, 0.0f);
        data_00672DAC.Set(1.0f, 0.0f, 0.0f);
        data_00672DB8.Set(0.0f, 1.0f, 0.0f);
        data_00672DC4.Set(0.0f, 0.0f, 1.0f);
        data_00672DD0.Set(1.0f, 1.0f, 1.0f);
        data_00672DDC.Set(0.0f, 1.0f, 0.0f, 0.0f);
        Unk_main_SetIdentity(data_00672DEC);
        Unk_main_SetIdentity(data_00672E10);
        Unk_main_SetIdentity(data_00672E40);
    }
};

struct Unk_main_InitBoxes {
    Unk_main_InitBoxes()
    {
        data_0066EC78.Init(0.0f, 0.0f, 0.0f);
        data_0066EC9C.Init(0.0f, -290.0f, 0.0f);
    }
};

struct Unk_main_InitViews {
    Unk_main_InitViews()
    {
        data_00672D7C.Init();
        data_0066ED80.Set(7.0f, 3.5f, -5.0f);
        data_0066ED8C.Set(0.0f, 0.0f, 0.0f);
    }
};

// static objects of the initializer that build an object of the program and register its destructor
struct Unk_main_Init_0066EDEC {
    Unk_main_Init_0066EDEC(Unk_sub_main_002DC7F0_Arg0 *self) { __aeabi_atexit(sub_main_002DC7F0(self), sub_002DC804, &__dso_handle); }
};

struct Unk_main_Init_0066F04C {
    Unk_main_Init_0066F04C(Unk_main_Obj_00320C54 *self) { __aeabi_atexit(sub_main_00320C54(self), sub_main_00320C88, &__dso_handle); }
};

struct Unk_main_Init_0066F330 {
    Unk_main_Init_0066F330(Unk_main_Obj_00324E08 *self) { __aeabi_atexit(sub_main_00324E08(self), sub_00339840, &__dso_handle); }
};

struct Unk_main_Init_0066F9D4 {
    Unk_main_Init_0066F9D4(Unk_main_Obj_00129094 *self) { __aeabi_atexit(sub_main_00129094(self), sub_main_0036F318, &__dso_handle); }
};

struct Unk_main_Init_0066F9FC {
    Unk_main_Init_0066F9FC(Unk_main_Obj_003A3B30 *self) { sub_main_003A3B30(self); }
};

#endif
