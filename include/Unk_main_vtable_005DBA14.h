// Layout from the code of code.bin 0x003067F0 (the constructors as inlined there); member names are ours.
#ifndef INCLUDE_UNK_MAIN_VTABLE_005DBA14_H
#define INCLUDE_UNK_MAIN_VTABLE_005DBA14_H

#include "types.h"
#include "Unk_main_vtable_005DB8C8.h"
#include "nw_gfx_AnimBlend.h"   // CalculatedTransform

const Mtx34 *sub_0017A428();   // the identity matrix

namespace nw { namespace gfx {

// the constructors the evaluator's cache array runs on the plain CalculatedTransform
struct CalculatedTransformElement : public CalculatedTransform {
    CalculatedTransformElement() {
        sub_001452B4(&m_Matrix, sub_0017A428());
        m_Scale.x = 1.0f;
        m_Scale.y = 1.0f;
        m_Scale.z = 1.0f;
        m_Flags.bits = 0x801;
    }
    CalculatedTransformElement(const CalculatedTransformElement &other) {
        sub_001452B4(&m_Matrix, &other.m_Matrix);
        m_Scale = other.m_Scale;
        m_Flags.bits = other.m_Flags.bits;
    }
    ~CalculatedTransformElement() { }
};

} }

namespace nw { namespace ut {
template <class T> __forceinline void DestroyElements(T *first, T *last) {
    for (T *it = first; it < last; ++it) first[it - first].~T();
}
template <> inline AllocMoveArray<nw::gfx::CalculatedTransformElement>::~AllocMoveArray() {
    DestroyElements(m_Elements, m_End);
    m_End = m_Elements;
    if (m_Allocator != 0 && m_Elements != 0) {
        m_Allocator->Free(m_Elements);
    }
}
} }

extern "C" const nw::ut::RuntimeTypeInfo data_0062B140;   // RTTI object slot 2 returns

// RTTI nw::gfx::TransformAnimEvaluator
class Unk_main_vtable_005DBA14 : public Unk_main_vtable_005DB8C8 {
public:
    explicit Unk_main_vtable_005DBA14(nw::os::IAllocator *allocator)
        : Unk_main_vtable_005DB8C8(allocator), m_IsIgnoreScale(false), m_IsIgnoreRotate(false),
          m_IsIgnoreTranslate(false), m_Cache(nw::ut::AllocMoveArray<nw::gfx::CalculatedTransformElement>::Empty()) { }
    virtual const nw::ut::RuntimeTypeInfo *GetRuntimeTypeInfo() const;   // slot 2, the key function (code.bin 0x004B8088)
    virtual ~Unk_main_vtable_005DBA14();

    bool m_IsIgnoreScale;       // +0x5b
    bool m_IsIgnoreRotate;      // +0x5c
    bool m_IsIgnoreTranslate;   // +0x5d
    nw::ut::AllocMoveArray<nw::gfx::CalculatedTransformElement> m_Cache;   // +0x60
};

#endif
