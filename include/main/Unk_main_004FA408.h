#ifndef UNK_MAIN_004FA408_H
#define UNK_MAIN_004FA408_H
#include "types.h"
#include "Vec3.h"
#include "MathTypes.h"

// Four floats, written as one vector store by the static initializer at 0x004FA408.
struct Unk_main_Float4 {
    f32 x;
    f32 y;
    f32 z;
    f32 w;
    void Set(f32 x_, f32 y_, f32 z_, f32 w_) {
        x = x_;
        y = y_;
        z = z_;
        w = w_;
    }
};

struct Unk_main_Byte4 {
    u8 r;
    u8 g;
    u8 b;
    u8 a;
    void Set(u8 r_, u8 g_, u8 b_, u8 a_) {
        r = r_;
        g = g_;
        b = b_;
        a = a_;
    }
};

// A Unk_main_Byte4 with its constructor
struct Unk_main_Byte4Init : public Unk_main_Byte4 {
    Unk_main_Byte4Init(const u8 &r_, const u8 &g_, const u8 &b_, const u8 &a_)
    {
        r = r_;
        g = g_;
        b = b_;
        a = a_;
    }
};

// Element type of the one-element array at 0x006306CC.
struct Unk_main_006306CC {
    Unk_main_006306CC();   // code.bin:004043A8
    ~Unk_main_006306CC();  // code.bin:004043B4
    u8 m_0[0x104];
};

// The file's constants, static members of one class: they lie in the order declared here (0x006306CC-0x006309F8) and are
// built in the order they are defined. The class and member names are guesses.
struct Unk_main_ModelConstants {
    static Unk_main_006306CC data_006306CC[1];
    static Vec3 data_006307D0;
    static Vec3Init data_006307DC[8];
    static Unk_main_Byte4Init data_0063083C[4];
    static Vec4Init data_0063084C;
    static Vec3Init data_0063085C[8];
    static Vec4Init data_006308BC;
    static Vec4Init data_006308CC;
    static Vec4Init data_006308DC;
    static Vec4Init data_006308EC;
    static Vec4Init data_006308FC;
    static Vec4Init data_0063090C;
    static Vec4Init data_0063091C;
    static Vec4Init data_0063092C;
    static Vec4Init data_0063093C;
    static Vec4Init data_0063094C;
    static Vec4Init data_0063095C;
    static Vec4Init data_0063096C;
    static Vec4Init data_0063097C;
    static Vec4Init data_0063098C;
    static Vec4Init data_0063099C;
    static Vec4Init data_006309AC;
    static Vec3Init data_006309BC;
    static Vec3Init data_006309C8;
    static Vec3Init data_006309D4[3];
};

#endif
