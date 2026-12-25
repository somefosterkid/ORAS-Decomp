//@flags: fpreg
//! 0x0039E260 sub_main_0039E260
#include "types.h"
#include "main/Unk_0039E260_0039E260.h"

static __forceinline Unk_0039E260_SkeletalModel *CastSkeletal(Unk_0039E260_Model *model) {
    if (model != 0) {
        for (const Unk_0039E260_TypeInfo *info = model->GetTypeInfo(); info != 0; info = info->m_parent) {
            if (info == &data_0062B138) {
                return static_cast<Unk_0039E260_SkeletalModel *>(model);
            }
        }
    }
    return 0;
}

extern "C" void sub_main_0039E260(Unk_main_vtable_005DE178_0039E260 **outSkeletal, Unk_main_vtable_005DE18C_0039E260 **outModel,
                                  Unk_0039E260_Owner *owner, void *a, Unk_0039E260_Model *model, u32 modelCount,
                                  u32 count, u32 subCount) {
    *outSkeletal = 0;
    *outModel = 0;
    if (count != 0 && subCount != 0 && model != 0) {
        Unk_0039E260_SkeletalModel *skeletal = CastSkeletal(model);
        if (skeletal != 0) {
            u32 count_in = count;
            Unk_0039E260_Skeleton *skeleton = skeletal->m_220;
            u32 subCount_in = subCount;
            Unk_main_vtable_005DE178_0039E260 *made = new (owner->m_heap) Unk_main_vtable_005DE178_0039E260(owner, a, skeleton, count_in, subCount_in);
            if (made != 0) {
                made->m_8->m_14->PushBack(made);
            }
            *outSkeletal = made;
        }
    }
    Unk_0039E260_Owner * owner_in = owner;
    if (modelCount != 0) {
        Unk_main_vtable_005DE18C_0039E260 *made = new (owner_in->m_heap) Unk_main_vtable_005DE18C_0039E260(owner_in, a, model, modelCount);
        if (made != 0) {
            made->m_8->m_130->PushBack(made);
        }
        *outModel = made;
    }
}
