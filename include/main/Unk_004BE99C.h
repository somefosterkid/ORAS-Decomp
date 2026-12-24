#ifndef UNK_MAIN_004BE99C_H
#define UNK_MAIN_004BE99C_H
#include "types.h"

struct Unk_AnimTransform004BE99C;

// 0x10-byte link between an animation transform and its target
struct Unk_AnimLink004BE99C {
    u8 m_00[0x8];
    Unk_AnimTransform004BE99C *m_08;
    u16 m_0c;
    u8 m_0e;
    u8 m_0f;
};

struct Unk_AnimTransform004BE99C {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5(void *res, void *accessor, u16 num);
    u8 m_04[0x14];
    Unk_AnimLink004BE99C *m_18;
    u16 m_1c;
};

struct Unk_Factory004BE99C {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual Unk_AnimTransform004BE99C *vf4();
};

struct Unk_AnimEntry004BE99C {
    u8 m_00[0x4];
    void *m_04;
    u8 m_08[0x8];
    u16 m_10;
    u16 m_12;
    u16 m_14[9];
    u8 m_26;
};

#endif
