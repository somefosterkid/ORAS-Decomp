//! 0x00378804 sub_main_00378804
#include "types.h"
#include "main/Unk_AnimBlendSlot_00378804_00378804.h"

extern "C" void *sub_main_0012BB30(void *heap, s32 size, s32 align, s32 flag);
extern "C" s32 sub_main_0031B154(nw::gfx::AnimBlender *blender, s32 count);

template <class T>
static __forceinline T *CreateBlender(nw::os::IAllocator_00378804 *allocator, s32 count)
{
    T *blender = new (allocator) T(allocator);
    if (blender != 0) {
        sub_main_0031B154(blender, count);
    }
    return blender;
}

extern "C" void sub_main_00378804(Unk_AnimBlendSlot_00378804 *self, Unk_HeapOwner_00378804 *owner,
                                  nw::os::IAllocator_00378804 *allocator, u32 kind, s32 count, s32 entryCount,
                                  Unk_AnimEntry_00378804 *entries)
{
    if (self->m_6 == 0 && count > 0) {
        switch (kind) {
        case 1:
            self->m_8 = kind;
            self->m_6 = 4;
            break;
        case 2:
        case 3:
        case 4:
        case 5:
            Unk_AnimBlendSlot_00378804 * self_in_2 = self;
            self_in_2->m_8 = kind;
            self->m_6 = 5;
            break;
        case 0:
        default:
            self->m_8 = 0;
            break;
        }
        nw::gfx::AnimAdder *blender;
        switch (self->m_6) {
        case 4:
            blender = CreateBlender<Unk_main_vtable_005DB954>(allocator, count);
            break;
        case 5:
            blender = CreateBlender<nw::gfx::AnimAdder>(allocator, count);
            break;
        default:
            self->m_6 = 0;
            return;
        }
        Unk_AnimBlendSlot_00378804 * self_in = self;
        if (blender == 0) {
            self_in->m_6 = 0;
            return;
        }
        self_in->m_14 = count;
        Unk_Heap_00378804 *heap = owner->m_4;
        Unk_AnimEntry_00378804 * entries_in = entries;
        self_in->m_18 = static_cast<Unk_AnimSource_00378804 **>( sub_main_0012BB30(heap, count * sizeof(Unk_AnimSource_00378804 *), heap->vf7(), 1));
        for (s32 i = 0; i < self_in->m_14; i++) {
            blender->m_anims.PushBack(0);
            blender->m_weights.m_begin[i] = 1.0f;
            self_in->m_18[i] = 0;
        }
        for (s32 i = 0; i < entryCount; i++) {
            Unk_AnimEntry_00378804 &entry = entries_in[i];
            if (entry.m_source != 0) {
                if (entry.m_source->GetKind() == self_in->m_8) {
                    blender->m_anims.m_begin[i] = entry.m_source->GetAnimObject();
                    blender->m_weights.m_begin[i] = entry.m_weight;
                    self_in->m_18[i] = entry.m_source;
                } else {
                    entry.m_source->GetKind();
                }
            }
        }
        self_in->m_1C = blender;
    }
}
