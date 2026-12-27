//@flags: fpreg
//! 0x002F1DE4 sub_main_002F1DE4
#include "types.h"
#include "Unk_ParticleModel_002F24A0.h"
#include "nw_gfx_ResSizedObject_g6t931.h"
using namespace nw::gfx;
using nw::os::MemorySizeCalculator;

extern "C" void sub_main_002F1ED4(MemorySizeCalculator *calc, ResModelData *resource, const ModelSizeArgs &args, MemorySizeCalculator *);
extern "C" void sub_main_002F3B78(MemorySizeCalculator *calc, s32 count);
extern "C" void sub_main_002E98D4(MemorySizeCalculator *calc, Unk_ResParticleSet_002F24A0 *set,
                                  const Unk_ParticleSetDescription_002F24A0 *description);

static __forceinline Unk_ResParticleSet_002F24A0 *SetResource(ResRef<Unk_ResParticleModelData> resource, s32 i) {
    return ResOffsetRef<ResPtr<Unk_ResParticleSet_002F24A0> >(&resource.m_Data->m_ParticleSetsOffset).m_Data[i].Ref().m_Data;
}
// the shape a set draws, 0 unless it is a particle shape
static __forceinline ResRef<ResSceneObjectData> ShapeCast(ResRef<ResSceneObjectData> shape) {
    if (shape.IsValid() && nw::ut::CheckFlag<u32>(shape.m_Data->m_TypeInfo, 0x10000002)) {
        return shape;
    }
    return ResRef<ResSceneObjectData>();
}
static __forceinline ResRef<ResSceneObjectData> ParticleShape(ResRef<Unk_ResParticleModelData> resource, s32 i) {
    return ShapeCast(ResOffsetRef<ResPtr<ResSceneObjectData> >(&resource.m_Data->m_ShapesOffset).m_Data[i].Ref());
}
static __forceinline s32 ParticlesCount(Unk_ResParticleSet_002F24A0 *set) {
    return ResOffsetRef<Unk_ResParticleSetInfo_002F24A0>(&set->m_InfoOffset).m_Data->m_ParticlesCount;
}

// the memory of a particle model (names are ours): the object, the model's part, then every set's particles and the set
extern "C" void sub_main_002F1DE4(MemorySizeCalculator *calc, ResRef<Unk_ResParticleModelData> resource, const ModelSizeArgs &args) {
    calc->Add(0x270);
    MemorySizeCalculator * calc_in = calc;
    MemorySizeCalculator * h0 = calc;
    sub_main_002F1ED4(calc_in, resource.m_Data, args, h0);
    s32 count = resource.m_Data->m_ParticleSetsCount;
    for (s32 i = 0; i < count; i++) {
        ResRef<Unk_ResParticleModelData> h2 = resource;
        Unk_ResParticleSet_002F24A0 *set = SetResource(h2, i);
        ResRef<ResSceneObjectData> shape = ParticleShape(h2, i);
        sub_main_002F3B78(calc_in, ParticlesCount(set));
        Unk_ParticleSetDescription_002F24A0 description;
        MemorySizeCalculator * h1 = calc_in;
        sub_main_002E98D4(h1, set, &description);
    }
}
