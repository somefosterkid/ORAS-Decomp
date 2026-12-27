//! 0x001EA310 sub_main_001EA310
#include "types.h"
#include "HeapNew.h"
#include "Unk_main_vtable_005DD6F8.h"
#include "Unk_main_vtable_005D4820.h"
#include "main/Unk_main_001EA22C_Obj.h"
#include "main/sub_main_00139C5C.h"
#include "proto/sub_main_0011CA10.h"
#include "proto/sub_main_0033A2A8.h"
extern "C" void sub_00126174(s32 a, s32 b, s32 c);
extern "C" void *sub_main_0012BB4C(Unk_main_Heap *heap, u32 size, int align);
extern "C" void *sub_main_0015EBE0(void *p, u32 size);
extern "C" u32 sub_main_00128E4C(void *arc, u32 file, void *dst);
extern "C" void sub_main_00139DA4(void *p);
extern "C" void sub_main_001EA22C(Unk_main_001EA22C_Obj *self, void *heap);
static __forceinline void Load(Unk_main_001EA22C_Obj *self, Unk_main_Heap *heap) {
        Unk_main_vtable_005DD6F8 arc(heap, 0xE3, 1);
        self->m_428 = sub_main_0011CA10(&arc, 2);
        void *data = sub_main_0012BB4C(heap, self->m_428, -heap->vf7());
        self->m_424 = data;
        sub_main_0015EBE0(data, self->m_428);
        u32 size = sub_main_00128E4C(&arc, 2, self->m_424);
        if (self->m_428 != size) {
            sub_00126174(0, 0, 0);
        }
}
extern "C" void sub_main_001EA310(Unk_main_001EA22C_Obj *self, Unk_main_Heap *heap) {
    Load(self, heap);
    sub_main_001EA22C(self, heap);
    sub_main_00139DA4(self->m_424);
    self->m_428 = 0;
}
