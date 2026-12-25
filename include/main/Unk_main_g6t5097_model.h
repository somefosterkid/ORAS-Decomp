#ifndef INCLUDE_MAIN_UNK_MAIN_G6T5097_MODEL_H
#define INCLUDE_MAIN_UNK_MAIN_G6T5097_MODEL_H

#include "types.h"
#include "nw_gfx_Model_g6t888.h"

struct Unk_main_Value_0030F0A8;

// 0x00388824: the holder whose slot 9 gives the scene object, and the parameter whose word at +0x20 is applied
struct Unk_main_ModelHolder_00388824 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual nw::gfx::SceneObject *vf9();
};
struct Unk_main_Param_00388824 {
    u8 m_0[0x20];
    Unk_main_Value_0030F0A8 *m_20;
};

#endif
