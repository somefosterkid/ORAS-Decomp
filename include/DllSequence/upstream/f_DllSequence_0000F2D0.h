#ifndef INCLUDE_DLLSEQUENCE_UPSTREAM_F_DLLSEQUENCE_0000F2D0_H
#define INCLUDE_DLLSEQUENCE_UPSTREAM_F_DLLSEQUENCE_0000F2D0_H

// from lovinitvernon/oras-decomp (CC0), src/DllSequence/unsorted/f_DllSequence_0000F2D0.cpp: the classes of that file; names are guesses
#include "types.h"

struct Vec3_f_DllSequence_0000F2D0 {
    f32 x;
    f32 y;
    f32 z;
    Vec3_f_DllSequence_0000F2D0& operator+=(const Vec3_f_DllSequence_0000F2D0& b) {
        x += b.x;
        y += b.y;
        z += b.z;
        return *this;
    }
    Vec3_f_DllSequence_0000F2D0& operator-=(const Vec3_f_DllSequence_0000F2D0& b) {
        x -= b.x;
        y -= b.y;
        z -= b.z;
        return *this;
    }
    Vec3_f_DllSequence_0000F2D0& operator*=(f32 n) {
        x *= n;
        y *= n;
        z *= n;
        return *this;
    }
    Vec3_f_DllSequence_0000F2D0& operator/=(f32 n) {
        return *this *= 1.0f / n;
    }
};

class Unk_DllSequence_Target_f_DllSequence_0000F2D0 {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void SetPlace(const Vec3_f_DllSequence_0000F2D0* at);
    virtual void SetAim(const Vec3_f_DllSequence_0000F2D0* at);
    virtual void v15();
    virtual void v16();
    virtual void v17();
    virtual void v18();
    virtual void v19();
    virtual void v20();
    virtual void v21();
    virtual void v22();
    virtual void GetPlace(Vec3_f_DllSequence_0000F2D0* at);
    u8 unk_4[0x224];
    Vec3_f_DllSequence_0000F2D0 place;
};

struct Unk_DllSequence_Entry_f_DllSequence_0000F2D0 {
    Unk_DllSequence_Target_f_DllSequence_0000F2D0* a;
    Unk_DllSequence_Target_f_DllSequence_0000F2D0* b;
    Unk_DllSequence_Target_f_DllSequence_0000F2D0* c;
    Unk_DllSequence_Target_f_DllSequence_0000F2D0* d;
    Unk_DllSequence_Target_f_DllSequence_0000F2D0* e;
    Unk_DllSequence_Target_f_DllSequence_0000F2D0* f;
};

struct Unk_DllSequence_Sequence_f_DllSequence_0000F2D0 {
    u8 unk_0[0x10];
    Unk_DllSequence_Target_f_DllSequence_0000F2D0* camera;
    u8 unk_14[0x2C4];
    s32 now;
};

struct Unk_DllSequence_Move_f_DllSequence_0000F2D0 {
    u8 unk_0[0xC];
    Unk_DllSequence_Sequence_f_DllSequence_0000F2D0* sequence;
    Unk_DllSequence_Entry_f_DllSequence_0000F2D0* entries;
    u8 unk_14[4];
    u32 index;
    s32 from;
    s32 to;
    u8 unk_24[8];
    Vec3_f_DllSequence_0000F2D0 goal;
    Vec3_f_DllSequence_0000F2D0 step;
    Vec3_f_DllSequence_0000F2D0 start;
};

#endif
