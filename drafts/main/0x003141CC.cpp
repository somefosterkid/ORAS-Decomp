//! 0x003141CC sub_main_003141CC
#include "types.h"
#include "main/ResModelSize_003141CC_003141CC.h"

extern "C" void sub_main_002F7938(nw::os::MemorySizeCalculator *calculator, const ResModelSizeData_003141CC *resource, nw::gfx::SizeArgs args);
extern "C" void sub_main_00318004(nw::os::MemorySizeCalculator *calculator, const ResModelMaterialData *material, bool shared, void *buffer);
extern "C" void sub_main_0031C244(nw::os::MemorySizeCalculator *calculator, const ResModelPartData_003141CC *part, s8 flag);

static __forceinline const void *ResolveOffset(const s32 *const &offset) {
    if (*offset == 0) {
        return 0;
    }
    return reinterpret_cast<const u8 *>(offset) + *offset;
}

template <typename T>
static __forceinline const T *DicData(const ResModelDicRefData_003141CC &ref, s32 index) {
    const ResModelDicData_003141CC *dic = static_cast<const ResModelDicData_003141CC *>(ResolveOffset(&ref.m_Dic));
    if (dic == 0) {
        return 0;
    }
    return static_cast<const T *>(ResolveOffset(&dic->m_Entries[index].m_Data));
}

static __forceinline bool Ask1(s32 count) {
    if (count == 0) {
        return true;
    }
    return false;
}

static __forceinline void AddList(nw::os::MemorySizeCalculator *calculator, s32 count) {
    calculator->Add(0x14);
    if (!Ask1(count)) {
        calculator->Add(count * sizeof(void *));
    }
}

static __forceinline bool Ask2(const ModelSizeSource_003141CC *source) {
    if (source == 0) {
        return true;
    }
    return false;
}

extern "C" void sub_main_003141CC(ModelSizeParams params) {
    nw::os::MemorySizeCalculator *calculator;
    const ResModelSizeData_003141CC *resource;
    void *buffer;
    const ModelSizeSource_003141CC *source;
    s32 meshCount;
    s32 nodeCount;
    s32 materialCount;
    bool shared;
    s32 i;
    s32 partCount;
    const ResModelPartData_003141CC *part;
    s32 kept = 0x68;
    calculator = params.m_pCalculator;
    resource = params.m_pResource;
    buffer = params.m_pBuffer;
    source = params.m_pSource;
    sub_main_002F7938(calculator, resource, params.m_Args);
    meshCount = resource->m_MeshCount;
    nodeCount = resource->m_MeshNodeCount;
    (params.m_pCalculator)->Add(meshCount * sizeof(void *)).Add(meshCount * 0x88).Add(meshCount).Add(nodeCount * 8).Add(nodeCount);
    if (source != 0) {
        u32 count;
        void **end = source->m_MaterialsEnd;
        count = static_cast<u32>(end - source->m_MaterialsBegin);
        (params.m_pCalculator)->Add(count * sizeof(void *));
    } else {
        materialCount = resource->m_Materials.m_Count;
        shared = buffer != 0;
        calculator->Add(materialCount * sizeof(void *));
        for (i = 0; i < materialCount; i++) {
            sub_main_00318004(calculator, DicData<ResModelMaterialData>(resource->m_Materials, i), shared, buffer);
        }
    }
    AddList(calculator, params.m_Args.m_Count);
    AddList(calculator, params.m_Args.m_Count);
    if (params.m_Args.m_Desc.m_WithParts) {
        partCount = resource->m_Parts.m_Count;
        for (i = 0; i < partCount; i++) {
            part = DicData<ResModelPartData_003141CC>(resource->m_Parts, i);
            s32 kind = part->m_Kind;
            if (part->m_Kind == 2 || part->m_Kind == 3) {
                calculator->Add(kept);
                ModelPartFlag flag;
                flag.m_Value = 1;
                sub_main_0031C244(calculator, part, flag.m_Value);
            }
        }
    }
    if (Ask2(source)) {
        calculator->Add(8);
    }
}
