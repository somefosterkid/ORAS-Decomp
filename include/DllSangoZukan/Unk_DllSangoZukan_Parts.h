#ifndef INCLUDE_DLLSANGOZUKAN_UNK_DLLSANGOZUKAN_PARTS_H
#define INCLUDE_DLLSANGOZUKAN_UNK_DLLSANGOZUKAN_PARTS_H

#include "types.h"

// Objects of which only the virtual calls and the fields below are read; the names are placeholders.

// deleted through the virtual destructor
struct Unk_DllSangoZukan_Deletable {
    virtual ~Unk_DllSangoZukan_Deletable();
};

// the object at +0x648 of the Zukan screen (FF8 and 0x0001E678's object)
struct Unk_DllSangoZukan_Obj648 {
    virtual ~Unk_DllSangoZukan_Obj648();
};

// the object at +0x6ac
struct Unk_WazaOmoidashiList;
struct Unk_DllSangoZukan_Obj6AC {
    u8 unk_0[0x18];
    Unk_WazaOmoidashiList *m_18;
    u8 unk_1c[0x10];
    f32 m_2c;
};

// parts of the object 0x000247EC steps: slots 2 (+0x8) and 3 (+0xc)
struct Unk_DllSangoZukan_StepPart {
    virtual ~Unk_DllSangoZukan_StepPart();
    virtual void vf2();
    virtual void vf3();
};

// its part at +0xb0: slot 9 (+0x24)
struct Unk_DllSangoZukan_StepPartB0 {
    virtual ~Unk_DllSangoZukan_StepPartB0();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
};

#endif
