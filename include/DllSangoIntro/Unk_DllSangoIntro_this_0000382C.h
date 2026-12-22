#ifndef UNK_DLLSANGOINTRO_THIS_0000382C_H
#define UNK_DLLSANGOINTRO_THIS_0000382C_H

#include "types.h"
#include "Vec3.h"

// g6t1186: types seen from DllSangoIntro:0x0000382C (window setup). Names unknown.
struct Unk_SI382C_Heap;
struct Unk_SI382C_Msg;
struct Unk_SI382C_Text;
struct Unk_SI382C_Font;

struct Unk_SI382C_Node {
    u32 m_0[3];
    Unk_SI382C_Node *m_C;
};

struct Unk_SI382C_Leaf {
    u32 m_0[2];
    Unk_SI382C_Font *m_8;
};

struct Unk_SI382C_Mid {
    u32 m_0[6];
    Unk_SI382C_Leaf *m_18;
};

// scale pair between the two vectors; meaning of the vectors is a guess (position, rotation)
struct Unk_SI382C_Xform {
    Vec3 m_0;
    f32 m_C;
    f32 m_10;
    Vec3 m_14;
    Unk_SI382C_Xform() {
        m_0.Set(0.0f, 0.0f, 0.0f);
        m_C = 1.0f;
        m_10 = 1.0f;
        m_14.Set(0.0f, 0.0f, 0.0f);
    }
    ~Unk_SI382C_Xform();
};

struct Unk_DllSangoIntro_this_0000382C {
    u32 m_0[5];
    Unk_SI382C_Heap *m_14;
    Unk_SI382C_Mid *m_18;
    u32 m_1C[10];
    Unk_SI382C_Font *m_44;
    u32 m_48[9];
    s32 m_6C;
    Unk_SI382C_Msg *m_70;
    Unk_SI382C_Text *m_74;
    Unk_SI382C_Node *m_78;
};

extern "C" Unk_SI382C_Heap *sub_DllSangoIntro_00000608(void);
#endif
