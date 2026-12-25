#ifndef INCLUDE_DLLFIELD_SUB_DLLFIELD_00002478_H
#define INCLUDE_DLLFIELD_SUB_DLLFIELD_00002478_H

#include "types.h"
#include "DllField/FieldHeap.h"

// what 00002478 returns; only slot 2 is called (name unknown)
struct Unk_DllField_Obj_00002478 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
};
extern "C" Unk_DllField_Obj_00002478 *sub_DllField_00002478(u8 *part, u32 box, u32 slot, Unk_DllField_Heap *heap);

#endif
