#ifndef UNK_DLLFIELD_000917D4_TYPES_H
#define UNK_DLLFIELD_000917D4_TYPES_H
#include "types.h"
#include "Vec3.h"

struct Unk_DllField_000917D4_Pair {
    f32 x;
    f32 y;
    void Set(f32 x_, f32 y_) {
        x = x_;
        y = y_;
    }
};

struct Unk_DllField_000917D4_Quad {
    f32 m_0;
    f32 m_4;
    Unk_DllField_000917D4_Pair m_8;
};

struct Unk_DllField_000917D4_Hit {
    u16 m_0;
    Unk_DllField_000917D4_Quad m_4;
    Vec3 m_14;
    Vec3 m_20;
};

class Unk_DllField_000917D4_Source {
public:
    virtual void v00();
    virtual void v01();
    virtual void v02();
    virtual void v03();
    virtual void v04();
    virtual void v05();
    virtual void v06();
    virtual void v07();
    virtual void v08();
    virtual void v09(Unk_DllField_000917D4_Hit *hit);
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual s32 v16();
};

class Unk_DllField_000917D4_World {
public:
    virtual void v00();
    virtual void v01();
    virtual void v02();
    virtual void v03();
    virtual s32 v04(Unk_DllField_000917D4_Quad *pos, u32 id, Unk_DllField_000917D4_Pair *out, Vec3 *a, Vec3 *b, u32 flags);
    virtual s32 v05(Unk_DllField_000917D4_Quad *pos, u32 id, Unk_DllField_000917D4_Quad *out, Vec3 *a, Vec3 *b, u32 flags);
};

struct Unk_DllField_000917D4_Self {
    void *m_0;
    Unk_DllField_000917D4_World *m_4;
    void *m_8;
    u32 m_c;
    Unk_DllField_000917D4_Quad m_10;
    Vec3 m_20;
    Vec3 m_2c;
};

#endif
