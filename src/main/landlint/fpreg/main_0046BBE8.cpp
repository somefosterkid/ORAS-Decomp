//@flags: fpreg
//! 0x0046BBE8 sub_main_0046BBE8
#include "types.h"
#include "HeapNew.h"
#include "Unk_Rec3_0046BCAC.h"
#include "main/sub_main_003B7B9C.h"
#include "main/sub_main_004D3C84.h"
#include "main/sub_main_0046BCAC.h"

extern "C" void sub_main_0046BBE8(void *mon, s32 value, void *ptr, s32 id, Unk_main_Heap *heap) {
    Unk_Rec3_0046BCAC rec3;
    Unk_main_ItemData_0046CE6C *mem = new (heap) Unk_main_ItemData_0046CE6C;
    Unk_main_ItemData_0046CE6C *item;
    if (mem == 0) {
        item = 0;
    } else {
        item = sub_main_003B7B9C(mem, id, heap);
    }
    rec3.m_0 = sub_main_004D3C84(item, 0x3E);
    rec3.m_1 = sub_main_004D3C84(item, 0x3F);
    rec3.m_2 = sub_main_004D3C84(item, 0x40);
    sub_main_0046BCAC(mon, value, &rec3, ptr);
    delete item;
}
