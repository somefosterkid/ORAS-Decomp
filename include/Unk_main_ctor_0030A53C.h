// The objects code.bin 0x002FC7B0 and 0x0030A53C build: nw::gfx::AnimInterpolator (vtable data_005DB7EC) and
// nw::gfx::TransformAnimInterpolator (data_005DBB00), above nw::gfx::AnimBlender (data_005DB46C) and AnimObject.
// The constructor chain is the one inlined there: the blender takes the type of the object from its derived class, and
// every array starts without storage. Members are named by offset.
#ifndef UNK_MAIN_CTOR_0030A53C_H
#define UNK_MAIN_CTOR_0030A53C_H
#include <stddef.h>
#include "types.h"
#include "nw_gfx_AnimObject.h"

// nw::gfx::AnimBlender
class Unk_main_ctor_0030A53C_Base2 : public nw::gfx::AnimObject {
public:
    Unk_main_ctor_0030A53C_Base2(nw::os::IAllocator *allocator, AnimType type)
        : nw::gfx::AnimObject(allocator, type), m_10(nw::ut::ARRAY_WRAPPER) {}
    virtual ~Unk_main_ctor_0030A53C_Base2();
    nw::ut::AllocMoveArray<nw::gfx::AnimObject *> m_10;   // +0x10: the animations it blends
};

// nw::gfx::AnimInterpolator
class Unk_main_ctor_0030A53C_Base3 : public Unk_main_ctor_0030A53C_Base2 {
public:
    explicit Unk_main_ctor_0030A53C_Base3(nw::os::IAllocator *allocator)
        : Unk_main_ctor_0030A53C_Base2(allocator, TYPE_BLENDER), m_20(nw::ut::ARRAY_WRAPPER),
          m_30(nw::ut::ARRAY_WRAPPER), m_40(false), m_41(false), m_42(true) {}
    virtual ~Unk_main_ctor_0030A53C_Base3();
    static void *operator new(size_t, void *mem) throw() { return mem; }
    virtual const nw::ut::RuntimeTypeInfo *GetRuntimeTypeInfo() const;
    virtual bool Bind(nw::gfx::AnimGroup *group);
    virtual void vf4();
    virtual void vf5();
    virtual const void *GetResult(void *target, s32 member);
    virtual bool HasMemberAnim(s32 member);
    virtual void UpdateCache();
    nw::ut::AllocMoveArray<f32> m_20;   // +0x20
    nw::ut::AllocMoveArray<f32> m_30;   // +0x30
    bool m_40;
    bool m_41;
    bool m_42;
};

// nw::gfx::TransformAnimInterpolator
class Unk_main_ctor_0030A53C : public Unk_main_ctor_0030A53C_Base3 {
public:
    explicit Unk_main_ctor_0030A53C(nw::os::IAllocator *allocator) : Unk_main_ctor_0030A53C_Base3(allocator) {}
    virtual ~Unk_main_ctor_0030A53C();
    virtual const nw::ut::RuntimeTypeInfo *GetRuntimeTypeInfo() const;
    virtual const void *GetResult(void *target, s32 member);
};

// what the two functions are given: the number of blended animations and a flag byte passed on with it
struct Unk_InterpolatorArgs_002FC7B0 {
    s32 m_0;
    s8 m_4;
};

#endif
