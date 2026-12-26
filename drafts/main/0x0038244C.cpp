//! 0x0038244C sub_main_0038244C
#include "types.h"
#include <new>
#include "main/Unk_sub_main_0038244C.h"
#include "Unk_main_vtable_005DE3CC.h"
#include "Unk_main_vtable_005DDBE8.h"

extern "C" void *sub_main_0012BB30(void *heap, s32 size, s32 align, s32 flag);
extern "C" s32 sub_main_0038034C(Unk_main_vtable_005DDBE8 *item, Unk_sub_main_0038244C_Source *source, s32 arg2,
                                 Unk_sub_main_0038244C_Param *param);

static __forceinline void *Alloc(Unk_main_vtable_005DE3CC_Poly *heap, s32 size) {
    return sub_main_0012BB30(heap, size, heap->vf7(), 1);
}

static __forceinline void Init(Unk_main_vtable_005DDBE8 *item) {
    item->m_resource = 0;
    item->m_8 = 0;
    item->m_c = 0;
    item->m_10 = 0;
    item->m_14 = 0;
    item->m_18 = 0;
    item->m_1c = 0;
    item->m_20 = 0;
    item->m_24 = 0;
    item->m_28 = 0.0f;
    item->m_34 = 0.0f;
    item->m_38 = 0.0f;
    item->m_2c = 0.0f;
    item->m_30 = 1.0f;
}

static __forceinline void Part1(Unk_sub_main_0038244C_Set *obj1, s32 count_1, Unk_sub_main_0038244C_Source *obj2) { obj1 -> m_count = count_1 ; if ( count_1 > 0 ) { obj1 -> m_items = static_cast < Unk_main_vtable_005DDBE8 * * > ( Alloc ( obj2 -> m_heap , count_1 * sizeof ( Unk_main_vtable_005DDBE8 * ) ) ) ; } }
extern "C" s32 sub_main_0038244C(Unk_sub_main_0038244C_Set *self, Unk_sub_main_0038244C_Source *source, s32 arg2,
                                 s32 count, Unk_sub_main_0038244C_Param *params) {
    Part1(self, count, source);
    for (s32 i = 0; i < self->m_count; i++) {
        self->m_items[i] = 0;
    }
    for (s32 i = 0; i < self->m_count; i++) {
        void *memory = Alloc(source->m_heap, sizeof(Unk_main_vtable_005DDBE8));
        Unk_main_vtable_005DDBE8 *item = new (memory) Unk_main_vtable_005DDBE8;
        if (item) {
            Init(item);
        }
        self->m_items[i] = item;
        Unk_sub_main_0038244C_Param * arg1_3 = &params[i];
        if (!sub_main_0038034C(item, source, arg2, arg1_3)) {
            return 0;
        }
    }
    return 1;
}
