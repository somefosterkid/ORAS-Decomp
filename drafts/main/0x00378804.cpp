//! 0x00378804 sub_main_00378804
#include "types.h"
#include "main/Unk_AnimBlendSlot_00378804_00378804.h"

extern "C" void sub_main_0031B154(nw::gfx::AnimBlender *blender, s32 count);
extern "C" void *sub_main_0012BB30(Unk_Heap_00378804 *heap, s32 size, s32 align, s32 flag);

template <class T>
static __forceinline nw::gfx::AnimAdder *CreateAdder(nw::os::IAllocator_00378804 *allocator, s32 count)
{
    T *adder = new (allocator) T(allocator);
    if (adder != 0) {
        sub_main_0031B154(adder, count);
    }
    return adder;
}

static __forceinline void *Allocate(s8 size, Unk_Heap_00378804 *heap)
{
    return sub_main_0012BB30(heap, size, heap->vf7(), 1);
}

static __forceinline void CopyWeight(f32 &dst, const f32 &src)
{
    dst = src;
}

extern "C" void sub_main_00378804(Unk_AnimBlendSlot_00378804 *slot, Unk_HeapOwner_00378804 *owner,
                                  nw::os::IAllocator_00378804 *allocator, u8 kind, s32 count, s32 entryCount,
                                  Unk_AnimEntry_00378804 *entries)
{
    Unk_AnimBlendSlot_00378804 * slot_self = slot;
    if (slot_self->m_6 == 0 && count > 0) {
        switch (kind) {
        case 1:
            slot_self->m_8 = kind;
            slot_self->m_6 = 4;
            break;
        case 2:
        case 3:
        case 4:
        case 5:
            slot_self->m_8 = kind;
            slot_self->m_6 = 5;
            break;
        case 0:
        default:
            slot_self->m_8 = 0;
            break;
        }
        nw::gfx::AnimAdder *adder;
        switch (slot_self->m_6) {
        case 4:
            adder = CreateAdder<Unk_main_vtable_005DB954>(allocator, count);
            break;
        case 5:
            adder = CreateAdder<nw::gfx::AnimAdder>(allocator, count);
            break;
        default:
            slot_self->m_6 = 0;
            return;
        }
        if (adder != 0) {
            slot_self->m_14 = count;
            slot_self->m_18 = static_cast<Unk_AnimSource_00378804 **>( Allocate(count * sizeof(Unk_AnimSource_00378804 *), owner->m_4));
            for (s32 i = 0; i < slot->m_14; i++) {
                adder->m_anims.PushBack(0);
                adder->m_weights.m_begin[i] = 1.0f;
                slot->m_18[i] = 0;
            }
            for (s32 i = 0; i < entryCount; i++) {
                if (entries[i].m_source != 0) {
                    if (entries[i].m_source->GetKind() == slot_self->m_8) {
                        adder->m_anims.m_begin[i] = entries[i].m_source->GetAnimObject();
                        CopyWeight(adder->m_weights.m_begin[i], entries[i].m_weight);
                        slot_self->m_18[i] = entries[i].m_source;
                    } else {
                        entries[i].m_source->GetKind();
                    }
                }
            }
            slot_self->m_1C = adder;
        } else {
            slot_self->m_6 = 0;
        }
    }
}
