//@flags: fpreg
//! 0x003888C4 sub_main_003888C4
#include "Vec3Op.h"
#include "types.h"
#include "main/Unk_main_Build_003904B8.h"
#include "Unk_main_vtable_005DBC74.h"
#include "Unk_main_vtable_005DBD7C.h"
#include "nw_gfx_ModelBuilder_002EDCD8.h"
#include "nw_gfx_ResPtr.h"

template <typename T> inline T *Unk_Cast(nw::gfx::SceneObject *object)
{
    if (object && !object->GetRuntimeTypeInfo()->IsDerivedFrom(T::GetTypeInfo())) {
        object = 0;
    }
    return static_cast<T *>(object);
}

static inline u8 ShareSkeleton(Unk_main_vtable_005E0F20 *source, u32 option, nw::gfx::SceneObject **out)
{
    u8 ret;
    if (!source || option != 0 || (source->m_95 != 1 && source->m_95 != 2)) {
        *out = 0;
        ret = 0;
    } else {
        Unk_main_vtable_005DBC74 *cast = Unk_Cast<Unk_main_vtable_005DBC74>(source->vf9());
        *out = cast;
        if (source->m_95 != 1) {
            source->m_95 = 2;
        }
        ret = 3;
    }
    return ret;
}

static inline u8 ShareMaterial(Unk_main_vtable_005E0F20 *source, nw::gfx::SceneObject **out)
{
    if (!source || (source->m_96 != 1 && source->m_96 != 2)) {
        *out = 0;
        return 1;
    }
    *out = Unk_Cast<Unk_main_vtable_005DBC74>(source->vf9());
    if (source->m_96 != 1) {
        source->m_96 = 2;
    }
    return 3;
}

static __forceinline const void * Step1(s32 index, const void *model, nw::gfx::ResDicData *dic) {
    if (dic) {
        model = dic->ValueRef<u8>(index).m_Data;
    }
    return model;
}
static __forceinline void Part1(Unk_main_vtable_005E0F20 *obj1, s32 val_1) { obj1 -> m_8C = val_1 ; }
extern "C" void sub_main_003888C4(Unk_main_vtable_005E0F20 *self, Unk_GfxAllocator *allocator,
                                  Unk_GfxAllocator *deviceAllocator, Unk_GfxModelResource *resource, s32 index,
                                  Unk_main_vtable_005E0F20 *animationSource,
                                  const Unk_main_vtable_005E0F20::Description *description)
{
    nw::gfx::SceneObject *created;
    self->m_28 = 1;
    {
        const Vec3Op zero(0.0f, 0.0f, 0.0f);
        self->m_74 = Vec3Init(zero.x, zero.y, zero.z);
    }
    Unk_main_vtable_005E0F20::Description desc;
    if (description) {
        desc = *description;
    }
    if (!resource) {
    } else {
        const void *model = 0;
        nw::gfx::ResDicData *dic = resource->m_20->m_Data->m_Dics[0].m_Dic.Ref().m_Data;
        model = Step1(index, model, dic);
        if (!animationSource) {
            return;
        }
        Unk_Shared_0038827C *shared;
        self->m_94 = sub_main_0038827C(animationSource, &shared);
        nw::gfx::SceneObject *skeleton;
        self->m_95 = ShareSkeleton(desc.m_SkeletonModel, desc.m_BufferOption, &skeleton);
        nw::gfx::SceneObject *material;
        self->m_96 = ShareMaterial(desc.m_MaterialModel, &material);
        Unk_ModelBuilder_002F6678 builder;
        builder.m_4 = desc.m_C;
        u32 option = 0;
        if (desc.m_BufferOption < 5) {
            option = data_005A4910[desc.m_BufferOption];
        }
        builder.m_BufferOption = option;
        builder.m_SharedMaterial = material;
        builder.m_SharedSkeleton = skeleton;
        builder.m_C = desc.m_1C;
        builder.m_1 = desc.m_1C != 0;
        builder.m_1C = shared;
        {
            created = sub_main_002F6678(&builder, 0, model, deviceAllocator);
            if (!created) {
                Unk_Halt_003904B8();
            }
            self->m_20 = created;
        }
        self->m_8 = resource->m_4;
        self->m_C = index;
        self->m_97 = desc.m_BufferOption;
        self->vf38(0);
        self->m_84 = desc.m_1C;
        self->m_88 = desc.m_20;
        Part1(self, desc.m_24);
        self->m_98 = desc.m_28;
        if (self->m_98) {
            self->m_9C = static_cast<u32 *>(AllocAtDefault(self->m_98 * sizeof(u32), allocator->m_4));
            self->m_A0 = static_cast<u32 *>(AllocAtDefault(self->m_98 * sizeof(u32), allocator->m_4));
            for (u32 i = 0; i < self->m_98; i++) {
                self->m_9C[i] = 0;
                self->m_A0[i] = 0;
            }
        }
        sub_main_0039E260(&self->m_A4, &self->m_A8, allocator, deviceAllocator, Unk_Cast<Unk_main_vtable_005DBC74>(self->vf9()), desc.m_AnimCounts);
    }
}
