#ifndef G6_UNK_004D49B8_H
#define G6_UNK_004D49B8_H
#include "types.h"
#include "main/Unk_main_flow_004EC9B8_A0.h"
struct Vec3;

// an optional height source that is asked before the collision map (slot 0); the name is unknown
struct Unk_004D49B8_Source {
    virtual bool vf0(f32 *height, Vec3 *normal, f32 x, f32 z);
};

struct Unk_004D49B8 {
    u8 unk_0[0x4];
    Unk_main_flow_004EC9B8_A0 *m_04;
    Unk_004D49B8_Source *m_08;
};
#endif
