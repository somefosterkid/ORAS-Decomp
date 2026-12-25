//@flags: fpreg
//! 0x00378208 sub_main_00378208
#include "types.h"
#include "Unk_FogCreate_g6t3418.h"
#include "nw_gfx_ResPtr.h"
#include "nw_gfx_CameraBuilder.h"
#include "main/Unk_sub_main_002DC7F0_Arg0.h"
#include "main/Unk_sub_main_00377F00.h"

extern "C" Unk_CameraBuilder *sub_main_00315A9C(Unk_CameraBuilder *builder);
extern "C" Unk_GfxCamera_00377F00 *sub_main_003156BC(Unk_CameraBuilder *builder, Unk_HeapAllocator *allocator);
extern "C" void sub_main_00315AD4(Unk_CameraBuilder *builder);
extern "C" Unk_CameraHolder_00377F00 *sub_main_00394A44(void *memory);
extern "C" void sub_main_00148514(Unk_sub_main_002DC7F0_Arg0 *arg0);
extern "C" void (*data_006173F0[])(const void *);
extern "C" const char data_005A55FC[];

static __forceinline void InitBuilder(Unk_CameraBuilder *builder) {
    { bool d = true; builder->m_isDynamic = d; }
    { u32 n = 0; builder->m_8 = n; builder->m_4 = n; }
}

static __forceinline void CheckCamera(Unk_GfxCamera_00377F00 *camera) {
    if (!camera) {
        for (;;) {
            if (data_006173F0[27]) {
                data_006173F0[27](data_005A55FC);
            }
        }
    }
}
static __forceinline Unk_CameraHolder_00377F00 *NewHolder(SegAllocHeap *heap) {
    s32 size = sizeof(Unk_CameraHolder_00377F00);
    void *memory = sub_main_0012BB30(heap, size, heap->DefaultAlign(), 1);
    Unk_CameraHolder_00377F00 *holder = static_cast<Unk_CameraHolder_00377F00 *>(memory);
    if (memory) {
        holder = sub_main_00394A44(memory);
    }
    return holder;
}

static __forceinline bool Ask1(Unk_sub_main_002DC7F0_Arg0 *part) {
    if (part) {
        return true;
    }
    return false;
}

static __forceinline Unk_sub_main_002DC7F0_Arg0 *NewPart(SegAllocHeap *heap) {
    s32 size = sizeof(Unk_sub_main_002DC7F0_Arg0);
    void *memory = sub_main_0012BB30(heap, size, heap->DefaultAlign(), 1);
    Unk_sub_main_002DC7F0_Arg0 *part = static_cast<Unk_sub_main_002DC7F0_Arg0 *>(memory);
    if (Ask1(part)) {
        part = sub_main_002DC7F0(part);
    }
    return part;
}

// a resource's camera number index
static __forceinline nw::gfx::ResSceneNodeData *GetCameraData(const Unk_main_vtable_005DE154 *resource, s32 index) {
    void *found = nw::gfx::ResOffsetRef<nw::gfx::ResDicData>(&resource->m_20->m_Data->m_Dics[5].m_Dic.m_Offset).m_Data;
    if (found != 0) {
        found = nw::gfx::ResOffsetRef<nw::gfx::ResSceneNodeData>(&static_cast<nw::gfx::ResDicData *>(found)->m_Entries[index].m_ValueOffset).m_Data;
    }
    return static_cast<nw::gfx::ResSceneNodeData *>(found);
}

static __forceinline void SetHolder(Unk_CameraHolder_00377F00 **slot, SegAllocHeap *heap, Unk_GfxCamera_00377F00 *camera) {
    *slot = NewHolder(heap);
    (*slot)->vf20(camera);
}

static __forceinline Unk_ResourceId_00377F00 GetId(const Unk_main_vtable_005DE154 *resource) {
    Unk_ResourceId_00377F00 id;
    id.m_value = resource->m_4;
    return id;
}

static __forceinline void SetId(Unk_Object_00377F00 *self, Unk_ResourceId_00377F00 id) {
    self->m_8 = id;
}

extern "C" void sub_main_00378208(Unk_Object_00377F00 *self, Unk_HeapAllocator *allocator, nw::os::IAllocator *deviceAllocator,
                                  const Unk_main_vtable_005DE154 *resource, s32 index, f32 x, f32 y, Unk_FloatWord_00377F00 z,
                                  const Unk_CameraParam_00377F00 *source) {
    Unk_CameraBuilder record;
    Unk_HeapAllocator * allocator_in = allocator;
    nw::os::IAllocator * deviceAllocator_in = deviceAllocator;
    Unk_CameraParam_00377F00 given = { 0, 0, 0 };
    if (source != 0) {
        given = *source;
    }
    if (resource != 0) {
        s32 isDynamic = given.m_0 != 0;
        given.m_0 = isDynamic;
        self->m_80 = given;
        Unk_main_vtable_005DBD7C *node = AsSceneNode(sub_main_0039D904(allocator_in, deviceAllocator_in, GetCameraData(resource, index), isDynamic != 0, 0, isDynamic), 0);
        self->m_20.m_ptr = reinterpret_cast<Unk_GfxCamera_00377F00 *>(node);
        SetId(self, GetId(resource));
        self->m_c = index;
        Unk_CameraBuilder * r_ = sub_main_00315A9C(&record);
        Unk_CameraBuilder *leftBuilder = r_;
        InitBuilder(leftBuilder);
        Unk_GfxCamera_00377F00 *left = sub_main_003156BC(r_, allocator_in);
        sub_main_00315AD4(&record);
        CheckCamera(left);
        SetHolder(&self->m_98, allocator_in->m_Heap, left);
        Unk_CameraBuilder *rightBuilder = sub_main_00315A9C(&record);
        InitBuilder(rightBuilder);
        Unk_GfxCamera_00377F00 *right = sub_main_003156BC(rightBuilder, allocator_in);
        sub_main_00315AD4(&record);
        CheckCamera(right);
        SetHolder(&self->m_9c, allocator_in->m_Heap, right);
        self->m_a4 = x;
        self->m_a8 = y;
        self->m_ac = z.f;
        Unk_sub_main_002DC7F0_Arg0 *part = NewPart(allocator_in->m_Heap);
        self->m_a0 = part;
        sub_main_00148514(part);
    }
}
