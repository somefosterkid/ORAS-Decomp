//! 0x003B7B9C sub_main_003B7B9C
#include "types.h"
#include "main/Singleton78Api.h"
#include "main/Unk_main_ItemData_0046CE6C.h"

extern u8 *data_00617A68;
extern "C" u32 sub_main_00128E4C(void *file, u32 id, void *dst);

static __forceinline Unk_Singleton78 *New(Unk_main_Heap *heap) {
    void *mem = sub_main_001235A8(sizeof(Unk_Singleton78), heap);
    if (mem == 0) {
        return 0;
    }
    return sub_main_00128E98(mem, heap, *(u32 *)(data_00617A68 + 0x3c), 1);
}

extern "C" Unk_main_ItemData_0046CE6C *sub_main_003B7B9C(Unk_main_ItemData_0046CE6C *self, u32 id, Unk_main_Heap *heap)
{
    Unk_Singleton78 *file = New(heap);
    sub_main_00128E4C(file, id, self);
    delete file;
    self->unk_0[9] = id;
    return self;
}
