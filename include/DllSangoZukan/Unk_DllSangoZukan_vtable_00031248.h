#ifndef INCLUDE_DLLSANGOZUKAN_UNK_DLLSANGOZUKAN_VTABLE_00031248_H
#define INCLUDE_DLLSANGOZUKAN_UNK_DLLSANGOZUKAN_VTABLE_00031248_H

#include "types.h"
#include "proto/sub_001235A8.h"

// module DllSangoZukan; a callback object that is only its vtable
class Unk_DllSangoZukan_vtable_00031248 {
public:
    static void *operator new(size_t size, Unk_main_Heap *heap) throw() { return sub_001235A8(size, heap); }
    virtual void vf0();
};

#endif
