#ifndef UNK_SUB_MAIN_003CCE6C_H
#define UNK_SUB_MAIN_003CCE6C_H

#include "types.h"

extern "C" s32 sub_00126174(s32 a, s32 b, s32 c);

struct Unk_003CCE6C_Vec3 {
    f32 x;
    f32 y;
    f32 z;
    __forceinline Unk_003CCE6C_Vec3() {}
    __forceinline Unk_003CCE6C_Vec3(f32 ax, f32 ay, f32 az) : x(ax), y(ay), z(az) {}
    __forceinline void Set(f32 ax, f32 ay, f32 az) {
        x = ax;
        y = ay;
        z = az;
    }
    __forceinline Unk_003CCE6C_Vec3 &operator=(const Unk_003CCE6C_Vec3 &o) {
        f32 ax = o.x;
        f32 ay = o.y;
        f32 az = o.z;
        x = ax;
        y = ay;
        z = az;
        return *this;
    }
    __forceinline Unk_003CCE6C_Vec3 &operator+=(const Unk_003CCE6C_Vec3 &o) {
        x += o.x;
        y += o.y;
        z += o.z;
        return *this;
    }
};

struct Unk_003CCE6C_Param {
    u8 m_0[0x18];
    f32 m_18;
    s32 m_1C;
    f32 m_20;
};

struct Unk_003CCE6C_Node {
    Unk_003CCE6C_Param *m_param;
    u8 m_4;
    u8 m_5[0x73];
    Unk_003CCE6C_Vec3 m_78;
    Unk_003CCE6C_Vec3 m_84;
    Unk_003CCE6C_Vec3 m_90;
};

struct Unk_003CCE6C_Key {
    f32 m_0;
    f32 m_4;
    f32 m_8;
};

template <class T>
struct Unk_003CCE6C_Array {
    void *m_0;
    s32 m_count;
    T *m_data;
    __forceinline T &At(s32 i) {
        if (i < 0 || i >= m_count) {
            sub_00126174(0, 0, 0);
        }
        return m_data[i];
    }
};

struct Unk_003CCE6C_Wind {
    u8 m_type;
};

struct Unk_003CCE6C_Self {
    u8 m_0[8];
    s32 m_width;
    Unk_003CCE6C_Array<Unk_003CCE6C_Node> m_nodes;
    Unk_003CCE6C_Wind *m_wind;
    Unk_003CCE6C_Array<Unk_003CCE6C_Key> m_keys;
    Unk_003CCE6C_Vec3 m_28;
    Unk_003CCE6C_Vec3 m_34;
};

struct Unk_003CCE6C_Info {
    f32 m_0;
    f32 m_4;
    Unk_003CCE6C_Vec3 m_8;
    f32 m_14;
    s32 m_18;
    Unk_003CCE6C_Vec3 m_1C;
    __forceinline Unk_003CCE6C_Info(f32 a, f32 b, const Unk_003CCE6C_Vec3 &c, const Unk_003CCE6C_Vec3 &d)
        : m_0(a), m_4(b), m_8(c), m_14(1.0f), m_18(0), m_1C(d) {}
};

struct Unk_003CCE6C_Arg;

extern Unk_003CCE6C_Vec3 data_00672DA0;
extern Unk_003CCE6C_Vec3 data_00672DB8;

#endif
