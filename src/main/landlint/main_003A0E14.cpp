//@flags: O2
//! 0x003A0E14 sub_main_003A0E14
#include "types.h"
#include "HeapNew.h"
#include "Unk_main_vtable_005DE230.h"
static __forceinline void * Call1(Unk_main_Heap * const &a0, const u32 &a1, const int &a2) { return sub_0012BB30(a0, a1, a2, 1); }
extern "C" void sub_main_003A0E14(Unk_main_vtable_005DE230 *object, const u32 *ptr, u32 value, Unk_main_Heap *heap)
{
    Unk_main_vtable_005DE230* object2 = object;  // needed for the match
    Unk_main_vtable_005DE230* object3 = object2;  // needed for the match
    void *ptr2;
    u32 value2;
    value2 = *ptr;
    object3->m_28 = value2;
    ptr2 = Call1(heap, value2, 0x80);
    object3->m_24 = ptr2;
    object3->m_2c = ptr2;
    return;
}
