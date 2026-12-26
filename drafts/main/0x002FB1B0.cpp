//@flags: fpreg
//! 0x002FB1B0 sub_main_002FB1B0
#include "types.h"
#include "Unk_ParticleEmitter_002FB8F4.h"

extern "C" f32 sub_main_0019BD60(u32 *seed);   // the next random number, 0 to 1

static __forceinline f32 Unk_EmissionRate_002FB1B0(const Unk_ResEmission_002FB8F4 *emission, u32 *seed) {
    f32 rate = emission->m_Rate;
    return rate * (1.0f + emission->m_RateRandom * sub_main_0019BD60(seed));
}
static __forceinline s32 Unk_EmissionInterval_002FB1B0(const Unk_ResEmission_002FB8F4 *emission, u32 *seed) {
    s32 interval = emission->m_Interval;
    return static_cast<s32>(static_cast<f32>(interval) * (1.0f + emission->m_IntervalRandom * sub_main_0019BD60(seed)));
}

static __forceinline const Unk_ResParticleEmitterData_002FB8F4 *Unk_CastResource_002FB1B0(
    const Unk_ResParticleEmitterData_002FB8F4 *resource) {
    if (resource != 0 && !nw::ut::CheckFlag<u32>(resource->m_TypeInfo, 0x40000006)) {
        resource = 0;
    }
    return resource;
}

// the number of particles to emit between two frames
extern "C" s32 sub_main_002FB1B0(Unk_ParticleEmitter_002FB8F4 *emitter, f32 from, f32 to) {
    if (from >= to) {
        return 0;
    }
    const Unk_ResEmission_002FB8F4 *emission = emitter->m_Emission;
    if (emission == 0) {
        const Unk_ResParticleEmitterData_002FB8F4 *resource = reinterpret_cast<const Unk_ResParticleEmitterData_002FB8F4 *>(emitter->m_Res);
        const Unk_ResParticleEmitterData_002FB8F4 *const &checked = Unk_CastResource_002FB1B0(resource);
        if (checked != 0) {
            const Unk_ResParticleEmitterData_002FB8F4 *const &again = Unk_CastResource_002FB1B0(resource);
            emission = &again->m_Emission;
        }
    }
    f32 start = from - static_cast<f32>(emission->m_StartFrame) - 1.0f;
    if (!emission->m_IsEndless && static_cast<f32>(emission->m_FrameCount - 1) <= start) {
        return 0;
    }
    f32 end = to - static_cast<f32>(emission->m_StartFrame) - 1.0f;
    if (end < 0.0f) {
        return 0;
    }
    s32 frame = emitter->m_150;
    for (;;) {
        if (static_cast<f32>(frame) > end) {
            break;
        }
        if (!emission->m_IsEndless && emission->m_FrameCount - 1 < frame) {
            break;
        }
        u32* a_72 = &emitter->m_RandomSeed;
        f32 rate = Unk_EmissionRate_002FB1B0(emission, a_72);
        if (rate < 0.0f) {
            rate = 0.0f;
        }
        emitter->m_14c += rate;
        s32 interval = Unk_EmissionInterval_002FB1B0(emission, &emitter->m_RandomSeed);
        if (interval < 1) {
            interval = 1;
        }
        frame = interval + emitter->m_150;
        emitter->m_150 = frame;
    }
    if (emitter->m_148 && emission->m_Rate != 0.0f && emitter->m_14c > 0.0f) {
        emitter->m_148 = false;
        emitter->m_14c = ((f32) (emitter->m_14c)) > 1.0f ? ((f32) (emitter->m_14c)) : 1.0f;
    }
    f32 amount = emitter->m_14c;
    s32 count = static_cast<s32>(amount);
    emitter->m_14c = amount - static_cast<f32>(count);
    return count;
}
