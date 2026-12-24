#ifndef INCLUDE_UNK_MAIN_NODE_002EB068_H
#define INCLUDE_UNK_MAIN_NODE_002EB068_H
#include "types.h"
#include "Vec3.h"
struct Unk_main_mtx34_002EB068 {
    f32 m[3][4];
};
struct Unk_main_res_002EB068 {
    u8 unk_0[0x18];
    u32 m_18;
    u8 unk_1c[0xc0];
    Vec3 m_dc;
};
struct Unk_main_node_002EB068 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual const Unk_main_mtx34_002EB068 *vf5();
    u8 unk_4[4];
    Unk_main_res_002EB068 *m_8;
    void *m_c;
    u8 unk_10[0x16c];
    Vec3 m_17c;
};
#endif
