//! 0x003DA09C sub_main_003DA09C
#include "types.h"
#include "HeapNew.h"
#include "main/Unk_003DB7E0.h"

extern "C" Unk_main_Heap *sub_main_0012BC9C(void *a0);
extern "C" void *sub_main_001235A8(u32 size, Unk_main_Heap *heap);
extern "C" Unk_003DB7E0 *sub_main_003DB7E0(void *mem, Unk_main_Heap *heap);
extern "C" void sub_main_00108D40(void *a, Unk_003DB7E0 *b);
extern "C" void sub_main_003DA118(Unk_003DB7E0 *o, Unk_003DB7E0_Event *a, s32 b);

extern "C" Unk_003DB7E0 *sub_main_003DA09C(Unk_003DB7E0_Event *arg0, s32 arg1)
{
    void *heap = arg0->m_18;
    Unk_003DB7E0 *obj = static_cast<Unk_003DB7E0 *>(sub_main_001235A8(sizeof(Unk_003DB7E0), sub_main_0012BC9C(heap)));
    if (obj != 0) {
        obj = sub_main_003DB7E0(obj, sub_main_0012BC9C(heap));
    }
    sub_main_00108D40(heap, obj);
    sub_main_003DA118(obj, arg0, arg1);
    return obj;
}
