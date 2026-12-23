// Layout from the code of code.bin 0x003067F0 (the constructors as inlined there); member names are ours.
#ifndef UNK_MAIN_VTABLE_005DB8C8_H
#define UNK_MAIN_VTABLE_005DB8C8_H

#include "types.h"
#include "nw_gfx_SceneObject.h"
#include "nw_ut_AllocMoveArray_g6t881.h"
#include "Unk_main_vtable_005DC980.h"

namespace nw { namespace gfx {

// the resource an evaluator plays
struct ResAnimData {
    u8 unk_0[0x10];
    u8 m_LoopMode;        // +0x10: 0 one time, 1 loop
    u8 unk_11[0x3];
    f32 m_FrameSize;      // +0x14
    s32 m_MemberCount;    // +0x18
};

} }

// RTTI: nw::gfx::BaseAnimEvaluator; slot 2 returns data_0062B064
extern "C" const nw::ut::RuntimeTypeInfo data_0062B064;

// RTTI nw::gfx::BaseAnimEvaluator
class Unk_main_vtable_005DB8C8 {
public:
    explicit Unk_main_vtable_005DB8C8(nw::os::IAllocator *allocator)
        : m_Allocator(allocator), m_8(0), m_C(1), m_Binds(nw::ut::AllocMoveArray<void *>::Empty()), m_Members(nw::ut::AllocMoveArray<void *>::Empty()), m_AnimData(0), m_IsBound(true), m_59(false), m_5a(false) { }
    virtual ~Unk_main_vtable_005DB8C8();   // slots 0 and 1
    virtual const nw::ut::RuntimeTypeInfo *GetRuntimeTypeInfo() const;   // slot 2
    static const nw::ut::RuntimeTypeInfo *GetTypeInfo() { return &data_0062B064; }
    virtual void vf3(s32 a1);
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9(u32 a1);
    virtual bool vf10();
    virtual bool vf11();
    virtual void vf12();

    void SetAnimData(const nw::gfx::ResAnimData *animData) {
        m_AnimData = animData;
        m_Controller.Set(animData->m_FrameSize, animData->m_LoopMode);
        m_IsBound = true;
    }

    nw::os::IAllocator *m_Allocator;              // +0x04
    u32 m_8;                                      // +0x08
    u32 m_C;                                      // +0x0c
    nw::ut::AllocMoveArray<void *> m_Binds;       // +0x10
    nw::ut::AllocMoveArray<void *> m_Members;     // +0x20
    Unk_main_vtable_005DC980 m_Controller;        // +0x30
    const nw::gfx::ResAnimData *m_AnimData;       // +0x54
    bool m_IsBound;                               // +0x58
    bool m_59;                                    // +0x59
    bool m_5a;                                    // +0x5a
};

#endif
