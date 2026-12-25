//! 0x003B7A64 sub_main_003B7A64
#include "types.h"
#include "Unk_main_vtable_005DE400.h"
#include "proto/sub_001235A8.h"
#include "proto/sub_main_0011EA50.h"
extern "C" void sub_00139A34(Unk_main_Obj_005DE400 *obj, void *a, void *b);
extern u32 *data_00617A68;

static __forceinline Unk_main_Obj_005DE400 *Create(Unk_main_Heap *heap, u32 *const &data, const s32 &z)
{
    Unk_main_Obj_005DE400 *p = static_cast<Unk_main_Obj_005DE400 *>(sub_001235A8(0x28, heap));
    if (p) {
        p = reinterpret_cast<Unk_main_Obj_005DE400 *>(sub_main_0011EA50(reinterpret_cast<s32>(p), data[0x12], data[0x18], reinterpret_cast<s32>(heap), z, 5));
    }
    return p;
}
static __forceinline void Release(Unk_main_Obj_005DE400 *p)
{
    delete p;
}
extern "C" void sub_main_003B7A64(u8 *self, void *a, Unk_main_Heap *heap)
{
  void * a_l = a;
  Unk_main_Heap * heap_l = heap;
    Unk_main_Obj_005DE400 *obj = Create(heap_l, data_00617A68, 0);
    sub_00139A34(obj, *reinterpret_cast<void **>(self + 0x24), a_l);
    Release(obj);
}
