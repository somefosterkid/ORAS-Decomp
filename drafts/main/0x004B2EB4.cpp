//@flags: fpreg
// one node of a scene resource for nw::gfx's scene builder: size or object, by the resource's type word (names are ours)
//! 0x004B2EB4 sub_main_004B2EB4
#include "types.h"
#include "nw_gfx_SceneBuilder.h"

using namespace nw::gfx;
using nw::os::MemorySizeCalculator;
using nw::os::IAllocator;

extern "C" SceneNode *sub_main_0031D1C8(SceneNode *, ResSceneNode, const SceneNodeDescription &, IAllocator *);
extern "C" void sub_main_002F7938(MemorySizeCalculator *, ResSceneNode, SceneNodeDescription);
extern "C" SceneNode *sub_main_002F7B3C(SceneNode *, ResSceneNode, const SceneNodeDescription &, IAllocator *);
extern "C" void sub_main_003141CC(MemorySizeCalculator *, ResSceneNode, ModelDescription);
extern "C" SceneNode *sub_main_00314884(SceneNode *, ResSceneNode, const ModelDescription &, IAllocator *);
extern "C" SceneNode *sub_main_002F6678(const SkeletalModelDescription &, SceneNode *, ResSceneNode, IAllocator *);
extern "C" void sub_main_0031C244(MemorySizeCalculator *, ResAnimGroup, bool);
extern "C" void sub_main_002F1DE4(MemorySizeCalculator *, ResParticleSet, const ParticleSetDescription &);
extern "C" void sub_main_002F23B0(MemorySizeCalculator *, ResParticleSet, const ParticleSetDescription &);
extern "C" SceneNode *sub_main_002F24A0(SceneNode *, ResSceneNode, const ParticleSetDescription &, IAllocator *, IAllocator *);
extern "C" void sub_main_002FB5BC(MemorySizeCalculator *, ResSceneNode, const SceneNodeDescription &);
extern "C" SceneNode *sub_main_002FB8F4(SceneNode *, ResSceneNode, const SceneNodeDescription &, IAllocator *);
extern "C" void sub_main_002F10F4(MemorySizeCalculator *, ResSceneNode, SceneNodeDescription);
extern "C" SceneNode *sub_main_002F1590(SceneNode *, ResSceneNode, const SceneNodeDescription &, IAllocator *);
extern "C" void sub_main_002EB40C(MemorySizeCalculator *, ResSceneNode, SceneNodeDescription);
extern "C" SceneNode *sub_main_002EB558(SceneNode *, ResSceneNode, const SceneNodeDescription &, IAllocator *);
extern "C" void sub_main_002EBE98(MemorySizeCalculator *, ResSceneNode, SceneNodeDescription);
extern "C" SceneNode *sub_main_002EBFE4(SceneNode *, ResSceneNode, const SceneNodeDescription &, IAllocator *);
extern "C" void sub_main_002F9848(MemorySizeCalculator *, ResSceneNode, SceneNodeDescription);
extern "C" SceneNode *sub_main_002F9B54(SceneNode *, ResSceneNode, const SceneNodeDescription &, IAllocator *);
extern "C" void sub_main_0030C8D8(MemorySizeCalculator *, ResSceneNode, SceneNodeDescription);
extern "C" SceneNode *sub_main_0030CA3C(SceneNode *, ResSceneNode, const SceneNodeDescription &, IAllocator *);
extern "C" void sub_main_00316428(MemorySizeCalculator *, ResSceneNode, SceneNodeDescription);
extern "C" SceneNode *sub_main_003167E8(SceneNode *, ResSceneNode, const SceneNodeDescription &, IAllocator *);
extern "C" void sub_main_00307CB0(MemorySizeCalculator *, ResSceneNode);
extern "C" SceneNode *sub_main_00308554(ResSceneNode, const SceneEnvironmentDescription &, IAllocator *);

static inline void AddTransformNodeBody(MemorySizeCalculator *calculator, ResSceneNode resource, SceneNodeDescription description) {
    calculator->Add(0x148);
    sub_main_002F7938(calculator, resource, description);
}
static inline void AddTransformNode(MemorySizeCalculator *const &calculator, ResSceneNode resource, SceneNodeDescription description) {
    AddTransformNodeBody(calculator, resource, description);
}
static inline void AddModel(MemorySizeCalculator *calculator, ResSceneNode resource, ModelDescription description) {
    calculator->Add(0x220);
    sub_main_003141CC(calculator, resource, description);
}
// the block an ArrayBuffer of count pointers takes
static inline void AddPointerArray(MemorySizeCalculator *calculator, s32 count) {
    if (count == 0) {
        calculator->Add(0x14);
    } else {
        calculator->Add(0x14).Add(count * 4);
    }
}
static inline void AddAnimBinding(MemorySizeCalculator *calculator, const s32 &objects, const s32 &count) {
    calculator->Add(0x2c).Add(count * 4).Add(objects * 4);
}
static inline void AddSceneNodeBody(MemorySizeCalculator *calculator, const ResSceneNode &resource, SceneNodeDescription description) {
    calculator->Add(description.m_MaxCallbacks * 4, 0x20);
    {
        s32 count = description.m_MaxChildren;
    if (count == 0) {
        calculator->Add(0x14);
    } else {
        calculator->Add(0x14).Add(count * 4);
    }
    }
    if (description.m_WithAnimations && resource.m_Data->m_AnimGroupsCount != 0) {
        AddAnimBinding(calculator, resource.m_Data->m_AnimGroupsCount * description.m_MaxAnimObjects, resource.m_Data->m_AnimGroupsCount);
    }
}
static inline void AddSceneNode(MemorySizeCalculator *calculator, ResSceneNode resource, SceneNodeDescription description) {
    calculator->Add(0x4c);
    AddSceneNodeBody(calculator, resource, description);
}
static inline void AddSkeleton(MemorySizeCalculator *calculator, ResSkeleton skeleton, const s32 &count) {
    calculator->Add(0x60).Add(skeleton.m_Data->m_BonesCount * 0x40, 0x20)
        .Add(skeleton.m_Data->m_BonesCount * 0x30, 0x20).Add(skeleton.m_Data->m_BonesCount * 0x30, 0x20);
    AddPointerArray(calculator, count);
    AddPointerArray(calculator, count);
}
static inline void AddAnimGroupBody(MemorySizeCalculator *calculator, ResAnimGroup group, AnimGroupDescription description) {
    sub_main_0031C244(calculator, group, description.m_IsFixedSize);
}
static inline void AddAnimGroup(MemorySizeCalculator *const &calculator, ResAnimGroup group, AnimGroupDescription description) {
    calculator->Add(0x68);
    AddAnimGroupBody(calculator, group, description);
}
// the i-th animation group of a scene node resource, an empty handle when the resource has no dictionary
static inline ResAnimGroup AnimGroupAt(const ResSceneNode &resource, s32 i) {
    ResRef<ResDicData> groups = ResOffsetRef<ResDicData>(&resource.m_Data->m_AnimGroupsDicOffset);
    if (!groups.IsValid()) {
        return ResAnimGroup(0);
    }
    return ResAnimGroup(ResOffsetRef<ResAnimGroupData>(&groups.m_Data->m_Entries[i].m_ValueOffset).m_Data);
}
static inline void AddModelParts(MemorySizeCalculator *calculator, const ResSceneNode &resource, ModelDescription description) {
    sub_main_003141CC(calculator, resource, description);
    if (description.m_WithAnimations) {
        for (s32 i = 0; i < resource.m_Data->m_AnimGroupsCount; i++) {
            ResAnimGroup group = AnimGroupAt(resource, i);
            const u32 flags = group.m_Data->m_Flags;
            const s32 targetType = group.m_Data->m_TargetType;
            if ((flags & 1) != 0 && targetType == 1) {
                AnimGroupDescription groupDescription;
                groupDescription.m_IsFixedSize = true;
                AddAnimGroup(calculator, group, groupDescription);
                break;
            }
        }
    }
}
static inline void AddSkeletalModel(MemorySizeCalculator *calculator, ResSkeletalModel resource, const SkeletalModelDescription &description) {
    ResSkeleton skeleton(resource.Data()->Skeleton());
    s32 val = 0x20;
    calculator->Add(skeleton.m_Data->m_BonesCount * 0x40, val);
    AddSkeleton(calculator, skeleton, description.m_MaxChildren);
    MemorySizeCalculator * calculator_in = calculator;
    calculator_in->Add(0x234);
    AddModelParts(calculator_in, resource, description);
}

extern "C" SceneNode *sub_main_004B2EB4(SceneBuilder *builder, MemorySizeCalculator *calculator,
    MemorySizeCalculator *deviceCalculator, SceneNode *parent, ResSceneNode resource, IAllocator *allocator,
    IAllocator *deviceAllocator, bool withChildren, bool calculateSize) {
    if (!resource.IsValid()) {
        return 0;
    }
    SceneNode *node = 0;
    switch (resource.m_Data->m_Type) {
    case RES_NODE_00:
        {
            SceneNodeDescription description;
            description.m_IsFixedSize = builder->m_IsFixedSize;
            description.m_MaxChildren = builder->m_MaxChildren;
            description.m_MaxCallbacks = builder->m_MaxCallbacks;
            description.m_MaxAnimObjects = builder->m_MaxAnimObjects;
            bool* p_WithAnimations32 = &builder->m_WithAnimations;
            description.m_WithAnimations = (*p_WithAnimations32);
            if (calculateSize) {
                if (calculator != 0) {
                    AddSceneNode(calculator, resource, description);
                }
            } else {
                { SceneNode * rc = sub_main_0031D1C8(parent, resource, description, allocator); node = rc; }
            }
            break;
        }
    case RES_NODE_02:
        {
            SceneNodeDescription description;
            description.m_IsFixedSize = builder->m_IsFixedSize;
            description.m_MaxChildren = builder->m_MaxChildren;
            description.m_MaxCallbacks = builder->m_MaxCallbacks;
            description.m_MaxAnimObjects = builder->m_MaxAnimObjects;
            description.m_WithAnimations = builder->m_WithAnimations;
            if (calculateSize) {
                if (calculator != 0) {
                    AddTransformNode(calculator, resource, description);
                }
            } else {
                node = sub_main_002F7B3C(parent, resource, description, allocator);
            }
            break;
        }
    case RES_MODEL:
        {
            ModelDescription description_2;
            SceneNode * parent_in = parent;
            description_2.m_IsFixedSize = builder->m_IsFixedSize;
            description_2.m_MaxChildren = builder->m_MaxChildren;
            description_2.m_MaxCallbacks = builder->m_MaxCallbacks;
            description_2.m_10 = builder->m_10;
            description_2.m_14 = builder->m_14;
            description_2.m_18 = builder->m_18;
            description_2.m_WithAnimations = builder->m_WithAnimations;
            description_2.m_MaxAnimObjects = builder->m_MaxAnimObjects;
            if (calculateSize) {
                if (calculator != 0) {
                    AddModel(calculator, resource, description_2);
                }
            } else {
                IAllocator * arg2_3 = allocator;
                node = sub_main_00314884(parent_in, resource, description_2, arg2_3);
            }
            break;
        }
    case RES_SKELETAL_MODEL:
        {
            SkeletalModelDescription description_3;
            description_3.m_IsFixedSize = builder->m_IsFixedSize;
            description_3.m_MaxChildren = builder->m_MaxChildren;
            s32 h2 = builder->m_MaxAnimObjects;
            description_3.m_MaxCallbacks = builder->m_MaxCallbacks;
            description_3.m_10 = builder->m_10;
            description_3.m_14 = builder->m_14;
            description_3.m_18 = builder->m_18;
            description_3.m_MaxAnimObjects = h2;
            description_3.m_WithAnimations = builder->m_WithAnimations;
            if (calculateSize) {
                if (calculator != 0) {
                    AddSkeletalModel(calculator, ResStaticCast<ResSkeletalModel>(resource), description_3);
                }
            } else {
                IAllocator * arg1_3 = allocator;
                node = sub_main_002F6678(description_3, parent, resource, arg1_3);
            }
            break;
        }
    case RES_PARTICLE_SET:
        {
            ResParticleSet particleSet = ResDynamicCast<ResParticleSet>(resource);
            ParticleSetDescription description_4;
            description_4.m_MaxChildren = builder->m_MaxChildren;
            description_4.m_IsFixedSize = builder->m_IsFixedSize;
            description_4.m_10 = builder->m_10;
            description_4.m_14 = builder->m_14;
            description_4.m_18 = builder->m_18;
            description_4.m_MaxCallbacks = particleSet.Data()->NodesCount() + builder->m_ExtraEmitters;
            description_4.m_MaxEmitters = particleSet.Data()->m_EmittersCount + builder->m_ExtraEmitters;
            description_4.m_WithAnimations = builder->m_WithAnimations;
            if (calculateSize) {
                MemorySizeCalculator * deviceCalculator_in = deviceCalculator;
                if (calculator != 0) {
                    sub_main_002F1DE4(calculator, particleSet, description_4);
                }
                if (deviceCalculator_in != 0) {
                    sub_main_002F23B0(deviceCalculator_in, particleSet, description_4);
                }
            } else {
                node = sub_main_002F24A0(parent, resource, description_4, allocator, deviceAllocator);
            }
            break;
        }
    case RES_NODE_06:
        {
            SceneNodeDescription description;
            description.m_IsFixedSize = builder->m_IsFixedSize;
            description.m_MaxChildren = builder->m_MaxChildren;
            description.m_MaxCallbacks = builder->m_MaxCallbacks;
            description.m_WithAnimations = builder->m_WithAnimations;
            if (calculateSize) {
                if (calculator != 0) {
                    sub_main_002FB5BC(calculator, ResStaticCast<ResSceneNode>(resource), description);
                }
            } else {
                node = sub_main_002FB8F4(parent, resource, description, allocator);
            }
            break;
        }
    case RES_NODE_A2:
        {
            SceneNodeDescription description;
            description.m_IsFixedSize = builder->m_IsFixedSize;
            description.m_MaxChildren = builder->m_MaxChildren;
            description.m_MaxCallbacks = builder->m_MaxCallbacks;
            description.m_MaxAnimObjects = builder->m_MaxAnimObjects;
            description.m_WithAnimations = builder->m_WithAnimations;
            if (calculateSize) {
                if (calculator != 0) {
                    sub_main_002F10F4(calculator, ResStaticCast<ResSceneNode>(resource), description);
                }
            } else {
                node = sub_main_002F1590(parent, resource, description, allocator);
            }
            break;
        }
    case RES_NODE_222:
        {
            SceneNodeDescription description;
            description.m_IsFixedSize = builder->m_IsFixedSize;
            description.m_MaxChildren = builder->m_MaxChildren;
            description.m_MaxCallbacks = builder->m_MaxCallbacks;
            description.m_MaxAnimObjects = builder->m_MaxAnimObjects;
            description.m_WithAnimations = builder->m_WithAnimations;
            if (calculateSize) {
                if (calculator != 0) {
                    sub_main_002EB40C(calculator, ResStaticCast<ResSceneNode>(resource), description);
                }
            } else {
                node = sub_main_002EB558(parent, resource, description, allocator);
            }
            break;
        }
    case RES_NODE_422:
        {
            SceneNodeDescription description;
            description.m_IsFixedSize = builder->m_IsFixedSize;
            description.m_MaxChildren = builder->m_MaxChildren;
            description.m_MaxCallbacks = builder->m_MaxCallbacks;
            description.m_MaxAnimObjects = builder->m_MaxAnimObjects;
            description.m_WithAnimations = builder->m_WithAnimations;
            if (calculateSize) {
                if (calculator != 0) {
                    sub_main_002EBE98(calculator, ResStaticCast<ResSceneNode>(resource), description);
                }
            } else {
                node = sub_main_002EBFE4(parent, resource, description, allocator);
            }
            break;
        }
    case RES_NODE_122:
        {
            SceneNodeDescription description;
            description.m_IsFixedSize = builder->m_IsFixedSize;
            description.m_MaxChildren = builder->m_MaxChildren;
            description.m_MaxCallbacks = builder->m_MaxCallbacks;
            description.m_MaxAnimObjects = builder->m_MaxAnimObjects;
            description.m_WithAnimations = builder->m_WithAnimations;
            if (calculateSize) {
                if (calculator != 0) {
                    sub_main_002F9848(calculator, ResStaticCast<ResSceneNode>(resource), description);
                }
            } else {
                node = sub_main_002F9B54(parent, resource, description, allocator);
            }
            break;
        }
    case RES_NODE_42:
        {
            SceneNodeDescription description;
            description.m_IsFixedSize = builder->m_IsFixedSize;
            description.m_MaxChildren = builder->m_MaxChildren;
            SceneBuilder * h0 = builder;
            description.m_MaxCallbacks = h0->m_MaxCallbacks;
            description.m_WithAnimations = builder->m_WithAnimations;
            if (calculateSize) {
                if (calculator != 0) {
                    sub_main_0030C8D8(calculator, ResStaticCast<ResSceneNode>(resource), description);
                }
            } else {
                node = sub_main_0030CA3C(parent, resource, description, allocator);
            }
            break;
        }
    case RES_NODE_0A:
        {
            SceneNodeDescription description;
            description.m_IsFixedSize = builder->m_IsFixedSize;
            description.m_MaxChildren = builder->m_MaxChildren;
            description.m_MaxCallbacks = builder->m_MaxCallbacks;
            description.m_MaxAnimObjects = builder->m_MaxAnimObjects;
            description.m_WithAnimations = builder->m_WithAnimations;
            if (!calculateSize) {
                node = sub_main_003167E8(parent, resource, description, allocator);
            } else if (calculator != 0) {
                sub_main_00316428(calculator, ResStaticCast<ResSceneNode>(resource), description);
            }
            break;
        }
    case RES_SCENE_ENVIRONMENT:
        {
            if (calculateSize) {
                if (calculator != 0) {
                    sub_main_00307CB0(calculator, resource);
                }
            } else {
                node = sub_main_00308554(resource, SceneEnvironmentDescription(), allocator);
            }
            break;
        }
    }
    if (calculateSize) {
        if (withChildren) {
            sub_main_004B2D98(builder, calculator, deviceCalculator, 0, resource, 0, 0, true);
        }
    } else {
        SceneNode *sceneNode = nw::ut::CheckedCast(node, &data_0062B128);
        if (sceneNode != 0 && withChildren) {
            sub_main_004B2D98(builder, 0, 0, sceneNode, resource, allocator, deviceAllocator, false);
        }
    }
    return node;
}
