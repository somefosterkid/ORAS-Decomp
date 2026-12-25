//@flags: fpreg
//! 0x00307338 sub_main_00307338
#include "types.h"
#include "nw_gfx_GfxObjectTable_g6t888.h"
#include "nw_gfx_LightSet.h"
#include "nw_gfx_SceneTraverser.h"

extern "C" s32 sub_main_003024B4(const char *a, const char *b);

namespace {

typedef const nw::gfx::ResNodeReferenceData *NodeReference;


inline void *Allocate(nw::os::IAllocator *allocator, size_t size, s32 alignment) {
    return allocator->Alloc(size, alignment);
}
template <typename T> __forceinline bool Reserve(nw::ut::AllocMoveArray<T> *array, s32 capacity) {
    if (array->Capacity() >= capacity) {
        return true;
    }
    if (array->m_Allocator == 0 || (array->m_Size.m_Word & 0xC0000000) != (static_cast<u32>(nw::ut::ARRAY_VARIABILITY) << 30)) {
        return false;
    }
    T *elements = static_cast<T *>(Allocate(array->m_Allocator, sizeof(T) * capacity, 0x20));
    if (elements == 0) {
        return false;
    }
    s32 size = 0;
    if (array->m_Elements != array->m_End) {
        nw::ut::CopyRange(array->m_Elements, array->m_End, elements);
        size = array->Size();
    }
    if (array->m_Elements != 0) {
        array->m_Allocator->Free(array->m_Elements);
    }
    array->m_End = elements + size;
    array->m_Elements = elements;
    nw::ut::AllocMoveArray<T>::SetCapacityBits(array->m_Size.m_Word, capacity);
    return true;
}
template <typename T> __forceinline bool PushBack(nw::ut::AllocMoveArray<T> *array, const T &value) {
    bool ok = true;
    s32 capacity = array->Capacity();
    if (!(capacity > array->Size())) {
        ok = Reserve(array, capacity == 0 ? 1 : capacity * 2);
    }
    if (ok) {
        T *slot = array->m_End;
        if (slot != 0) {
            *slot = value;
        }
        array->m_End = array->m_End + 1;
    }
    return ok;
}

// does the node carry the name of the reference
inline bool HasName(nw::gfx::SceneNode *node, const NodeReference &reference) {
    const char *name = node->m_Res->Name();
    if (name == 0) {
        return false;
    }
    const char *wanted = reference->Name();
    if (wanted == 0) {
        return false;
    }
    return sub_main_003024B4(name, wanted) == 0;
}

// the first node of [it, end) with the name of the reference, or end
inline nw::gfx::SceneNode **FindNode(nw::gfx::SceneNode **it, nw::gfx::SceneNode **end, NodeReference reference) {
    for (;;) {
        if (it == end) {
            return it;
        }
        if (HasName(*it, reference)) {
            return it;
        }
        ++it;
    }
}

}

// the target of a self-relative offset, null unless one is set
template <typename T> inline T *TargetOf(const s32 *field) {
    T *target = 0;
    if (*field != 0) {
        target = reinterpret_cast<T *>(const_cast<u8 *>(reinterpret_cast<const u8 *>(field)) + *field);
    }
    return target;
}

inline const s32 &IndexOf(const nw::gfx::ResNodeReferenceData *const &reference) { return reference->m_Index; }

// find the cameras, fogs and lights a scene environment setting names among the nodes of the scene
extern "C" void sub_main_00307338(nw::gfx::GfxObjectTable *setting, nw::gfx::SceneNodeLists *scene) {
    nw::gfx::ResGfxObjectTable res = setting->m_Res;
    nw::gfx::ResNodeReferencePtr *camerasEnd = nw::gfx::ResOffsetLookup<nw::gfx::ResNodeReferencePtr>(&res.m_Data->m_RecordsAOffset) + res.m_Data->m_RecordsACount;
    for (nw::gfx::ResNodeReferencePtr *it = nw::gfx::ResOffsetLookup<nw::gfx::ResNodeReferencePtr>(&res.m_Data->m_RecordsAOffset); it != camerasEnd; ++it) {
        if (nw::gfx::ResOffsetLookup<nw::gfx::ResNodeReferenceData>(&it->m_Offset) != 0) {
            nw::gfx::SceneNode **camera = FindNode(scene->m_Arrays[4].m_Elements, scene->m_Arrays[4].m_End, nw::gfx::ResOffsetLookup<nw::gfx::ResNodeReferenceData>(&it->m_Offset));
            if (camera != scene->m_Arrays[4].m_End) {
                PushBack(&setting->m_RecordsA, nw::gfx::GfxObjectRecord(IndexOf(TargetOf<nw::gfx::ResNodeReferenceData>(&it->m_Offset)), *camera));
            }
        }
    }
    nw::gfx::ResNodeReferencePtr *fogsEnd = nw::gfx::ResOffsetLookup<nw::gfx::ResNodeReferencePtr>(&res.m_Data->m_RecordsBOffset) + res.m_Data->m_RecordsBCount;
    for (nw::gfx::ResNodeReferencePtr *it = nw::gfx::ResOffsetLookup<nw::gfx::ResNodeReferencePtr>(&res.m_Data->m_RecordsBOffset); it != fogsEnd; ++it) {
        if (nw::gfx::ResOffsetLookup<nw::gfx::ResNodeReferenceData>(&it->m_Offset) != 0) {
            nw::gfx::SceneNode **fog = FindNode(scene->m_Arrays[5].m_Elements, scene->m_Arrays[5].m_End, nw::gfx::ResOffsetLookup<nw::gfx::ResNodeReferenceData>(&it->m_Offset));
            if (fog != scene->m_Arrays[5].m_End) {
                PushBack(&setting->m_RecordsB, nw::gfx::GfxObjectRecord(IndexOf(TargetOf<nw::gfx::ResNodeReferenceData>(&it->m_Offset)), *fog));
            }
        }
    }
    s32 i = 0;
    nw::gfx::ResLightSetReferencePtr *lightSetsEnd = nw::gfx::ResOffsetLookup<nw::gfx::ResLightSetReferencePtr>(&res.m_Data->m_ObjectsOffset) + res.m_Data->m_ObjectsCount;
    for (nw::gfx::ResLightSetReferencePtr *set = nw::gfx::ResOffsetLookup<nw::gfx::ResLightSetReferencePtr>(&res.m_Data->m_ObjectsOffset); set != lightSetsEnd; ++set) {
        nw::gfx::LightSetObject *lights = static_cast<nw::gfx::LightSetObject *>(setting->m_Objects[i].m_Object.m_Ptr);
        lights->m_Slots.ambient = 0;
        lights->m_HemiSphereLight = 0;
        lights->m_VertexLights.m_End = lights->m_VertexLights.m_Elements;
        lights->m_FragmentLights.m_End = lights->m_FragmentLights.m_Elements;
        nw::gfx::ResNodeReferencePtr *end = nw::gfx::ResOffsetLookup<nw::gfx::ResNodeReferencePtr>(&nw::gfx::ResOffsetLookup<nw::gfx::ResLightSetReferenceData>(&set->m_Offset)->m_LightsOffset) + nw::gfx::ResOffsetLookup<nw::gfx::ResLightSetReferenceData>(&set->m_Offset)->m_LightsCount;
        for (nw::gfx::ResNodeReferencePtr *it = nw::gfx::ResOffsetLookup<nw::gfx::ResNodeReferencePtr>(&nw::gfx::ResOffsetLookup<nw::gfx::ResLightSetReferenceData>(&set->m_Offset)->m_LightsOffset); it != end; ++it) {
            if (nw::gfx::ResOffsetLookup<nw::gfx::ResNodeReferenceData>(&it->m_Offset) != 0) {
                nw::gfx::SceneNode **ambient = FindNode(scene->m_Arrays[10].m_Elements, scene->m_Arrays[10].m_End, nw::gfx::ResOffsetLookup<nw::gfx::ResNodeReferenceData>(&it->m_Offset));
                if (ambient != scene->m_Arrays[10].m_End) {
                    lights->m_Slots.ambient = static_cast<nw::gfx::Light *>(*ambient);
                }
                nw::gfx::SceneNode **hemiSphere = FindNode(scene->m_Arrays[9].m_Elements, scene->m_Arrays[9].m_End, nw::gfx::ResOffsetLookup<nw::gfx::ResNodeReferenceData>(&it->m_Offset));
                if (hemiSphere != scene->m_Arrays[9].m_End) {
                    lights->m_HemiSphereLight = static_cast<nw::gfx::Light *>(*hemiSphere);
                }
                nw::gfx::SceneNode **vertex = FindNode(scene->m_Arrays[8].m_Elements, scene->m_Arrays[8].m_End, nw::gfx::ResOffsetLookup<nw::gfx::ResNodeReferenceData>(&it->m_Offset));
                if (vertex != scene->m_Arrays[8].m_End) {
                    PushBack(&lights->m_VertexLights, static_cast<nw::gfx::Light *>(*vertex));
                }
                nw::gfx::SceneNode **fragment = FindNode(scene->m_Arrays[7].m_Elements, scene->m_Arrays[7].m_End, nw::gfx::ResOffsetLookup<nw::gfx::ResNodeReferenceData>(&it->m_Offset));
                if (fragment != scene->m_Arrays[7].m_End) {
                    PushBack(&lights->m_FragmentLights, static_cast<nw::gfx::Light *>(*fragment));
                }
            }
        }
        setting->m_Objects[i].m_Key = nw::gfx::ResOffsetLookup<nw::gfx::ResLightSetReferenceData>(&set->m_Offset)->m_Index;
        ++i;
    }
}
