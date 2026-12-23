// The object DllField:0x00039258 draws: a model placed at a node, with rotation and offsets. Names are guesses.
#ifndef INCLUDE_DLLFIELD_UNK_DLLFIELD_00039258_H
#define INCLUDE_DLLFIELD_UNK_DLLFIELD_00039258_H

#include "types.h"
#include "Vec3.h"
#include "MathTypes.h"

extern "C" s32 data_0062F878;
extern "C" Mtx34 data_006AD54C;
extern "C" s32 sub_DllField_000001E0(s32 *guard);
extern "C" void sub_DllField_000001E8(s32 *guard);
extern "C" void sub_DllField_00000920(Mtx34 *dst, const Mtx34 *src);

// a matrix that is the identity, built on first use
__forceinline const Mtx34 &Unk_DllField_00039258_Identity()
{
    if (!(data_0062F878 & 1) && sub_DllField_000001E0(&data_0062F878) != 0) {
        f32 one = 1.0f;
        data_006AD54C.m[0][0] = one;
        data_006AD54C.m[0][1] = 0.0f;
        data_006AD54C.m[0][2] = 0.0f;
        data_006AD54C.m[0][3] = 0.0f;
        data_006AD54C.m[1][0] = 0.0f;
        data_006AD54C.m[1][1] = one;
        data_006AD54C.m[1][2] = 0.0f;
        data_006AD54C.m[1][3] = 0.0f;
        data_006AD54C.m[2][0] = 0.0f;
        data_006AD54C.m[2][1] = 0.0f;
        data_006AD54C.m[2][2] = one;
        data_006AD54C.m[2][3] = 0.0f;
        sub_DllField_000001E8(&data_0062F878);
    }
    return data_006AD54C;
}

// a matrix that starts as the identity
struct Unk_DllField_00039258_Mtx : public Mtx34 {
    __forceinline Unk_DllField_00039258_Mtx() { sub_DllField_00000920(this, &Unk_DllField_00039258_Identity()); }
};

struct Unk_DllField_00039258_Models {
    virtual void v_00();
    virtual void v_04();
    virtual void v_08();
    virtual void v_0C();
    virtual void v_10();
    virtual void v_14();
    virtual void v_18();
    virtual void v_1C();
    virtual void v_20();
    virtual void v_24();
    virtual void v_28();
    virtual void v_2C();
    virtual void v_30();
    virtual void v_34();
    virtual void v_38();
    virtual void v_3C();
    virtual void v_40();
    virtual void v_44();
    virtual void v_48();
    virtual void v_4C();
    virtual void v_50();
    virtual void v_54();
    virtual s32 GetCount();                          // 0x58
    virtual void v_5C();
    virtual void v_60();
    virtual void v_64();
    virtual void v_68();
    virtual void v_6C();
    virtual void SetMatrix(u32 index, const Mtx34 *m);  // 0x70
};

struct Unk_DllField_00039258_Up {
    u8 pad_0[0x20];
    Vec3 m_20;                                       // up vector
};

struct Unk_DllField_00039258 {
    u8 pad_0[0x15C];
    Vec3 m_15C;                                      // euler rotation
    u8 pad_168[0x9C];
    Unk_DllField_00039258_Models *m_204;
    void *m_208;                                     // node
    u8 pad_20C[0xC];
    s32 m_218;
    u8 pad_21C[0x2C];
    s16 m_248;                                       // index into the offset tables
    u8 pad_24A[2];
    const Unk_DllField_00039258_Up *m_24C;
};

#endif
