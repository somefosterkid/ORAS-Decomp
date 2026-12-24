#ifndef INCLUDE_MAIN_UNK_OBJ_00315FBC_H
#define INCLUDE_MAIN_UNK_OBJ_00315FBC_H

#include "types.h"
#include "MathTypes.h"

// Objects behind sub_main_00315FBC (names are guesses; offsets and vtable slots are the game's).
class Unk_MtxProvider_00315FBC {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual const Mtx34 *GetMatrix();  // +0x14
};

class Unk_ViewCalc_00315FBC {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void Calc(Mtx34 *out, const Mtx34 *base, const Vec3 *pos);  // +0xc
};

// what Unk_ProjCalc_00315FBC vf4 returns; flag 0x20000000 marks the kind with the four floats
struct Unk_ProjParams_00315B5C {
    u32 m_flags;
    f32 m_4;
    f32 m_8;
    f32 m_c;
    f32 m_10;
};

class Unk_ProjCalc_00315FBC {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void Calc(Mtx44 *out, Mtx34 *extra);  // +0xc
    virtual Unk_ProjParams_00315B5C *GetParams();  // +0x10
};

struct Unk_Obj_00315FBC {
    u8 m_pad0[0xc];
    Unk_MtxProvider_00315FBC *m_c;
    u8 m_pad10[0x7c];
    Mtx34 m_8c;
    u8 m_padBC[0x8c];
    Mtx34 m_148;      // view
    Mtx34 m_178;      // inverse view
    Mtx44 m_1a8;      // projection
    Mtx44 m_1e8;      // inverse projection
    Mtx34 m_228;
    Unk_ViewCalc_00315FBC *m_258;
    u32 m_25c;
    Unk_ProjCalc_00315FBC *m_260;
};

extern "C" const Mtx34 *sub_main_0017A428();  // identity 3x4
extern "C" const Mtx44 *sub_main_0017A4A8();  // identity 4x4

#endif
