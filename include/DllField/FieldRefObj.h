#ifndef INCLUDE_DLLFIELD_FIELDREFOBJ_H
#define INCLUDE_DLLFIELD_FIELDREFOBJ_H

#include "types.h"
#include "Vec3.h"

// Object with a vtable. Slot 1 (+0x4) is called with the object only (release); slot 8 (+0x20) is called with
// (index, ctx, out, flag). Slot numbers are read from the call sites of DllField:0x000DE968. The class of the
// slot-8 object (ctx+0x4c) is not confirmed; it may be a different class.
class FieldRefObj {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8(s32 index, u8 *ctx, Vec3 *out, s32 flag);
};

#endif
