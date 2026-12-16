#ifndef INCLUDE_DLLFIELD_FIELDSHAREVOBJ_H
#define INCLUDE_DLLFIELD_FIELDSHAREVOBJ_H

#include "types.h"

// an object that is only known by its vtable (slot 1 releases it)
struct FieldShareVObj {
    virtual void v0();
    virtual void v1();
};

#endif
