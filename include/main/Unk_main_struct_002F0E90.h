#ifndef INCLUDE_UNK_MAIN_STRUCT_002F0E90_H
#define INCLUDE_UNK_MAIN_STRUCT_002F0E90_H
#include "types.h"
#include "Vec3.h"
struct Unk_main_Mtx_002F0E90 {
    f32 m[3][4];
};
struct Unk_main_Node_002F0E90 {
    u8 unk_0[0x18];
    u32 m_18;
    u8 unk_1c[0x10c - 0x1c];
    Vec3 m_10c;
};
class Unk_main_struct_002F0E90 {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual const Unk_main_Mtx_002F0E90 *vf5();
    u8 unk_4[0x4];
    Unk_main_Node_002F0E90 *m_8;
    void *m_c;
    u8 unk_10[0x17c - 0x10];
    Vec3 m_17c;
};
#endif
