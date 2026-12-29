#ifndef DLLFIELD_FIELDSHAREOBJ_H
#define DLLFIELD_FIELDSHAREOBJ_H

#include "types.h"

// polymorphic slot object held in the field table; slot 13 (+0x34) sets it up, slot 14 (+0x38) applies a float
class FieldShareObj {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7(s32 a);
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13(void *a, void *b, u32 c, u32 d, s32 e, u32 f);
    virtual void vf14(u32 a, float b);
};

#endif
