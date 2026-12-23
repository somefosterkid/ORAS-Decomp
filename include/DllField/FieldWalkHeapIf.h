#ifndef DLLFIELD_FIELDWALKHEAPIF_H
#define DLLFIELD_FIELDWALKHEAPIF_H
#include "types.h"
// View of the field heap's vtable up to the slot DllField:0x0005A00C calls (+0x18).
class FieldWalkHeapIf {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10();
    virtual void vf14();
    virtual s32 vf18();
};
#endif
