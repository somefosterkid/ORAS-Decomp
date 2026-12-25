//@flags: fpreg
//! 0x002F197C sub_main_002F197C
#include "types.h"
#include <new>
// typed rebuild from the game listing: ParticleModel builds the model, then its two particle-set arrays
// (allocated, resized to the set count, cleared).
#include "nw_gfx_Model_g6t888.h"

extern "C" nw::gfx::Result sub_main_00312F90(nw::gfx::Model *model, nw::os::IAllocator *allocator);

typedef nw::ut::AllocMoveArray<nw::gfx::ParticleSet *> SetArray;

template <typename T> inline bool ReserveParticles(nw::ut::AllocMoveArray<T> *array, s32 capacity) {
    if (array->Capacity() >= capacity) {
        return true;
    }
    if (array->m_Allocator == 0 || (array->m_Size.m_Word & 0xC0000000) != (static_cast<u32>(nw::ut::ARRAY_VARIABILITY) << 30)) {
        return false;
    }
    T *elements = static_cast<T *>(array->m_Allocator->Alloc(sizeof(T) * capacity, 0x20));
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
    array->m_Size.m_Word = (array->m_Size.m_Word & 0xC0000000) | capacity;
    return true;
}
template <typename T> inline void ResizeParticles(nw::ut::AllocMoveArray<T> *array, s32 count) {
    if (count < array->Size()) {
        if (count < 0) {
            count = 0;
        }
        array->m_End = array->m_Elements + count;
    } else {
        if (!ReserveParticles(array, count)) {
            count = array->Capacity();
        }
        array->m_End = array->m_Elements + count;
    }
}

template <typename T> inline void MoveAssign(nw::ut::AllocMoveArray<T> &self, nw::ut::AllocMoveArray<T> other) {
    if (&self != &other) {
        nw::os::IAllocator *allocator = other.m_Allocator;
        T *elements = other.m_Elements;
        T *end = other.m_End;
        nw::ut::MoveArraySize::SizeBits size = other.m_Size.m_Bits;
        other.m_Elements = self.m_Elements;
        other.m_End = self.m_End;
        other.m_Size.m_Bits = self.m_Size.m_Bits;
        other.m_Allocator = self.m_Allocator;
        self.m_Elements = elements;
        self.m_End = end;
        self.m_Size.m_Bits = size;
        self.m_Allocator = allocator;
    }
}

extern "C" nw::gfx::Result sub_main_002F197C(nw::gfx::ParticleModel *model, nw::os::IAllocator *allocator) {
    nw::gfx::ParticleModel *model_c = model;
    nw::gfx::Result result;
    result |= sub_main_00312F90(model, allocator);
    if (result.IsFailure()) {
        return result;
    }
    if (model_c->m_ParticleSetsCount == 0) {
        return result;
    }
    nw::gfx::ParticleSet **sets = static_cast<nw::gfx::ParticleSet **>(
        allocator->Alloc(sizeof(nw::gfx::ParticleSet *) * model_c->m_ParticleSetsCount, 4));
    if (sets == 0) {
        result.SetFailure();
    }
    if (result.IsFailure()) {
        return result;
    }
    MoveAssign(model_c->m_ParticleSets, SetArray(sets, model_c->m_ParticleSetsCount, allocator));
    ResizeParticles(&model_c->m_ParticleSets, model_c->m_ParticleSetsCount);
    for (s32 i = 0; i < model_c->m_ParticleSets.Size(); i++) {
        model_c->m_ParticleSets[i] = 0;
    }
    if (model_c->m_ParticleSetsCount == 0) {
        return result;
    }
    sets = static_cast<nw::gfx::ParticleSet **>(
        allocator->Alloc(sizeof(nw::gfx::ParticleSet *) * model_c->m_ParticleSetsCount, 4));
    if (sets == 0) {
        result.SetFailure();
    }
    if (result.IsFailure()) {
        return result;
    }
    MoveAssign(model_c->m_ParticleSets23C, SetArray(sets, model_c->m_ParticleSetsCount, allocator));
    ResizeParticles(&model_c->m_ParticleSets23C, model_c->m_ParticleSetsCount);
    for (s32 i = 0; i < model_c->m_ParticleSets23C.Size(); i++) {
        model_c->m_ParticleSets23C[i] = 0;
    }
    return result;
}
