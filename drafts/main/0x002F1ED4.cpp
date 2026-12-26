//! 0x002F1ED4 sub_main_002F1ED4
#include "types.h"
#include "nw_gfx_ResSizedObject_g6t931.h"
#include "nw_gfx_SceneNode_g6t888.h"
#include "nw_gfx_SceneBuilder.h"
using nw::os::MemorySizeCalculator;
using namespace nw::gfx;

extern "C" void sub_main_00318004(MemorySizeCalculator *calc, ResMaterialData *material, s32 count, u32 flags);
extern "C" void sub_main_0031C244(MemorySizeCalculator *calc, const ResAnimGroupData *resource, s8 withOriginals);

// an array object of its own: the object, then a pointer per element when it has a fixed capacity
static __forceinline void AddPointerArray(MemorySizeCalculator *calc, const s32 &count) {
    if (count == 0) {
        calc->Add(0x14);
    } else {
        calc->Add(0x14).Add(sizeof(void *) * count);
    }
}
// two of them of one size
static __forceinline void AddPointerArrayPair(MemorySizeCalculator *calc, const s32 &count) {
    MemorySizeCalculator *calc_s = calc;
    if (count == 0) {
        calc_s->Add(0x14).Add(0x14);
    } else {
        calc->Add(0x14).Add(sizeof(void *) * count);
        calc->Add(0x14).Add(sizeof(void *) * count);
    }
}
// the i-th value of the dictionary a self-relative field points at
template <typename T> static __forceinline T *DicValue(const s32 *field, s32 i) {
    ResHandle<ResDicData> dic = ResOffsetHandle<ResDicData>(field);
    if (dic.m_Data == 0) {
        return 0;
    }
    return dic.m_Data->ValueRef<T>(i).m_Data;
}
static __forceinline MemorySizeCalculator &AddBytes(MemorySizeCalculator *calc, const u32 &size) { return calc->Add(size); }
// the animation bindings of a node: the object, a pointer per group, then the animation objects of every group
static __forceinline void AddAnimBinding(MemorySizeCalculator *calc, s32 groups, s32 objects) {
    calc->Add(0x2c);
    AddBytes(calc, sizeof(void *) * groups).Add(sizeof(void *) * objects);
}
static __forceinline void AddSceneNode(MemorySizeCalculator *calc, const ResModelData *res, SizeDescription description,
                                       s32 maxChildren, s32 maxCallbacks, s32 maxAnimObjects) {
    calc->Add(sizeof(void *) * maxCallbacks, 0x20);
    AddPointerArray(calc, maxChildren);
    if (description.m_WithParts && res != 0) {
        s32 groups = res->m_AnimGroupsCount;
        if (groups != 0) {
            AddAnimBinding(calc, groups, groups * maxAnimObjects);
        }
    }
    AddPointerArray(calc, maxChildren);
}
static __forceinline void AddTransformNode(MemorySizeCalculator *calc, const ResModelData *res, const SizeArgs &args) {
    SizeDescription description;
    description.m_00 = args.m_Desc.m_00;
    description.m_WithParts = args.m_Desc.m_WithParts;
    AddSceneNode(calc, res, description, args.m_Count, args.m_HeaderWords, args.m_PartWords);
}

static __forceinline void AddAnimGroup(MemorySizeCalculator *calc, const ResAnimGroupData *group, SizeDescription description) {
    calc->Add(0x68);
    sub_main_0031C244(calc, group, description.m_00);
}

// the memory of a model (names are ours): the node's part, its meshes, materials and animation groups
static __forceinline void Step1(MemorySizeCalculator *calc, s32 materials) {
    calc->Add(sizeof(Material *) * materials);
}
extern "C" void sub_main_002F1ED4(const ModelSizeArgs & args, ResModelData * res, MemorySizeCalculator * calc) {
    MemorySizeCalculator * calc_self = calc;
    const SizeArgs node = args.m_Node;
    u32 option = args.m_BufferOption;
    const Model *original = args.m_Original;
    u32 option_in = option;
    AddTransformNode(calc_self, res, node);
    s32 meshes = res->m_MeshesCount;
    s32 visibilities = res->m_MeshNodeVisibilitiesCount;
    s32 meshes_in = meshes;
    calc_self->Add(sizeof(s32) * meshes_in).Add(0x88 * meshes_in).Add(meshes_in);
    calc_self->Add(sizeof(ResMeshNodeVisibilityData) * visibilities).Add(visibilities);
    if (original != 0) {
        s32 materials = original->m_Materials.Size();
        Step1(calc, materials);
    } else {
        bool buffers;
        if (option_in != 0) {
            buffers = true;
        } else {
            buffers = false;
        }
        s32 materials = res->m_MaterialsCount;
        calc_self->Add(sizeof(Material *) * materials);
        for (s32 i = 0; i < materials; i++) {
            sub_main_00318004(calc_self, DicValue<ResMaterialData>(&res->m_MaterialsDicOffset, i), buffers, option_in);
        }
    }
    AddPointerArrayPair(calc_self, node.m_Count);
    if (node.m_Desc.m_WithParts) {
        s32 groups = res->m_AnimGroupsCount;
        for (s32 i = 0; i < groups; i++) {
            ResAnimGroupData *group = DicValue<ResAnimGroupData>(&res->m_AnimGroupsDicOffset, i);
            if (group->m_TargetType == 2 || group->m_TargetType == 3) {
                SizeDescription description;
                description.m_00 = 1;
                AddAnimGroup(calc_self, group, description);
            }
        }
    }
    if (original == 0) {
        calc_self->Add(8);
    }
    calc_self->Add(sizeof(void *) * args.m_MaxCallbacks);
    calc_self->Add(sizeof(void *) * args.m_MaxCallbacks);
}
