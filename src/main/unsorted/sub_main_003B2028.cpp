//@flags: fpreg
//! 0x003B2028 sub_main_003B2028
#include "types.h"
#include "gdata/main.h"
#include "HeapNew.h"
#include "Unk_main_vtable_005DE8D4.h"
#include "Unk_main_vtable_005DE3BC.h"
#include "main/Unk_sub_main_003B2028.h"

extern "C" void sub_main_003AA8BC(s32 *rand, u64 seed);
extern "C" bool sub_main_0012FE30(Unk_main_vtable_005DE8D4 *r);
extern "C" bool sub_main_0012FE04(Unk_main_vtable_005DE8D4 *r, bool saved);
extern "C" u32 sub_main_0012FD84(Unk_main_vtable_005DE8D4 *r);
extern "C" u32 sub_main_00153310(Unk_main_vtable_005DE8D4 *r);
extern "C" void sub_main_003B1784(Unk_main_Heap *heap, Unk_sub_main_003B2028_Info *info, Unk_main_vtable_005DE8D4 **readers, const Unk_sub_main_003B2028_Param *param);
extern "C" void sub_main_003B2AB8(Unk_main_vtable_005DE8D4 *r, s32 value);
extern "C" void sub_main_003B08F8(Unk_main_vtable_005DE3BC *buf, u32 id);
extern "C" void sub_main_003B43EC(Unk_main_vtable_005DE8D4 *r, Unk_main_vtable_005DE3BC *buf);
extern "C" void sub_main_003B5764(Unk_main_vtable_005DE8D4 *r, u8 index, u32 value);
extern "C" void sub_main_003B303C(Unk_main_vtable_005DE8D4 *r, u8 index, u32 value);
extern "C" void sub_main_003B42A0(Unk_main_vtable_005DE8D4 *r, u32 a, u32 b);
extern "C" void sub_main_003B426C(Unk_main_vtable_005DE8D4 *r);

// The two parents are pml::pokepara::CoreParam objects; the helper 003B1784 reads them as readers[0] and readers[1].
static __forceinline void SwapReaders(Unk_main_vtable_005DE8D4 **readers) {
    Unk_main_vtable_005DE8D4 *x = readers[0];
    readers[0] = readers[1];
    readers[1] = x;
}
static __forceinline void SortReaders(Unk_main_vtable_005DE8D4 **readers, Unk_main_vtable_005DE8D4 *first, Unk_main_vtable_005DE8D4 *second) {
    readers[0] = first;
    readers[1] = second;
    u32 kind = sub_main_0012FD84(readers[0]);
    sub_main_0012FD84(readers[1]);
    if (kind == 1) {
        SwapReaders(readers);
    }
    sub_main_0012FD84(readers[0]);
    if (sub_main_0012FD84(readers[1]) == 0) {
        SwapReaders(readers);
    }
    u32 code = sub_main_00153310(readers[0]);
    u32 other = sub_main_0012FD84(readers[1]);
    if (code == 0x84 && other == 2) {
        SwapReaders(readers);
    }
}
// What the made Pokemon (an egg: species text 722, moves, one stored value) gets after its constructor.
static __forceinline void SetUpEgg(Unk_main_Heap *heap, Unk_main_vtable_005DE8D4 *made, const Unk_sub_main_003B2028_Info *info, const Unk_sub_main_003B2028_Param *param) {
    sub_main_0012FE30(made);
    sub_main_003B2AB8(made, param->m_4);
    Unk_main_vtable_005DE3BC buf(0xD, heap);
    sub_main_003B08F8(&buf, 722);
    sub_main_003B43EC(made, &buf);
    for (u32 i = 0; i < info->m_38; i++) {
        sub_main_003B5764(made, (u8)i, info->m_3c[i]);
        sub_main_003B303C(made, (u8)i, info->m_3c[i]);
    }
    sub_main_003B42A0(made, 8, info->m_44);
    sub_main_003B426C(made);
    sub_main_0012FE04(made, true);
}
extern "C" Unk_main_vtable_005DE8D4 *sub_main_003B2028(Unk_main_Heap *heap, Unk_main_vtable_005DE8D4 *first, Unk_main_vtable_005DE8D4 *second, Unk_sub_main_003B2028_Param *param) {
    if (param->m_18 != 0) {
        sub_main_003AA8BC(&data_00686F54, param->m_10);
    }
    bool savedFirst = sub_main_0012FE30(first);
    bool savedSecond = sub_main_0012FE30(second);
    Unk_main_vtable_005DE8D4 *readers[2];
    SortReaders(readers, first, second);
    Unk_sub_main_003B2028_Info info;
    sub_main_003B1784(heap, &info, readers, param);
    sub_main_0012FE04(first, savedFirst);
    sub_main_0012FE04(second, savedSecond);
    Unk_main_vtable_005DE8D4 *made = new (heap) Unk_main_vtable_005DE8D4(heap, &info);
    SetUpEgg(heap, made, &info, param);
    return made;
}
