// Layout from the code of code.bin 0x003067F0 (the constructors as inlined there); member names are ours.
#ifndef UNK_MAIN_VTABLE_005DB8C8_H
#define UNK_MAIN_VTABLE_005DB8C8_H

#include "types.h"
#include "nw_gfx_SceneObject.h"
#include "nw_ut_AllocMoveArray_g6t881.h"
#include "Unk_main_vtable_005DC980.h"
#include "nw_gfx_AnimObject.h"

namespace nw { namespace gfx {

// the resource an evaluator plays
struct ResAnimData {
    u8 unk_0[0x10];
    u8 m_LoopMode;        // +0x10: 0 one time, 1 loop
    u8 unk_11[0x3];
    f32 m_FrameSize;      // +0x14
    s32 m_MemberCount;    // +0x18
    s32 m_MembersDicOffset;   // +0x1c: dictionary of the member animations (code.bin 0x004B7B50)
};
// the handle a resource is passed by
struct ResAnim {
    const ResAnimData *m_Data;
};

} }

// RTTI: nw::gfx::BaseAnimEvaluator; slot 2 returns data_0062B064
extern "C" const nw::ut::RuntimeTypeInfo data_0062B064;

// RTTI nw::gfx::BaseAnimEvaluator
class Unk_main_vtable_005DB8C8 : public nw::gfx::AnimObject {
public:
    explicit Unk_main_vtable_005DB8C8(nw::os::IAllocator *allocator)
        : nw::gfx::AnimObject(allocator, TYPE_TRANSFORM_EVALUATOR), m_Binds(nw::ut::AllocMoveArray<s32>::Empty()), m_Members(nw::ut::AllocMoveArray<s32>::Empty()), m_AnimData(0), m_IsBound(true), m_59(false), m_5a(false) { }
    Unk_main_vtable_005DB8C8(nw::os::IAllocator *allocator, AnimType type)
        : nw::gfx::AnimObject(allocator, type), m_Binds(nw::ut::ARRAY_WRAPPER), m_Members(nw::ut::ARRAY_WRAPPER),
          m_Controller(0.0f, 1.0f, sub_003372A0), m_AnimData(0), m_IsBound(true), m_59(false), m_5a(false) { }
    virtual ~Unk_main_vtable_005DB8C8();   // slots 0 and 1
    virtual const nw::ut::RuntimeTypeInfo *GetRuntimeTypeInfo() const;   // slot 2
    static const nw::ut::RuntimeTypeInfo *GetTypeInfo() { return &data_0062B064; }
    virtual bool Bind(nw::gfx::AnimGroup *group);
    virtual void vf4();
    virtual void vf5();
    virtual const void *GetResult(void *target, s32 member);
    virtual bool HasMemberAnim(s32 member);
    virtual void UpdateCache();
    // play another animation on the same group (code.bin 0x002FDADC); the result of Bind
    virtual bool ChangeAnim(const nw::gfx::ResAnimData *animData);
    // the memory the evaluated members are kept in (code.bin 0x002F01CC, 0x002F03E0)
    virtual void *GetWork();
    virtual s32 GetWorkSize();
    virtual void SetWork(void *work);

    void SetAnimData(const nw::gfx::ResAnimData *animData) {
        m_AnimData = animData;
        m_Controller.Set(animData->m_FrameSize, animData->m_LoopMode);
        m_IsBound = true;
    }

    nw::ut::AllocMoveArray<s32> m_Binds;          // +0x10: per group member, its animation member or data_005B0D84 (none)
    nw::ut::AllocMoveArray<s32> m_Members;        // +0x20: per animation member, its group member or data_005B0D84
    Unk_main_vtable_005DC980 m_Controller;        // +0x30
    const nw::gfx::ResAnimData *m_AnimData;       // +0x54
    bool m_IsBound;                               // +0x58: the cache has to be evaluated again
    bool m_59;                                    // +0x59: the work memory was set from outside and is not freed
    bool m_5a;                                    // +0x5a: the work memory is shared
};

// opt-in: the destructor inlined into a derived class's (code.bin 0x00306DF4)
#ifdef UNK_MAIN_005DB8C8_INLINE_DTOR
__forceinline Unk_main_vtable_005DB8C8::~Unk_main_vtable_005DB8C8() {}
#endif

#endif
