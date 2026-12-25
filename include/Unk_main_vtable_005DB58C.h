// Layout from the code of code.bin 0x002F0AC8 (constructor), 0x002F01CC, 0x002F03E0 and 0x002F0864; member names are ours.
#ifndef INCLUDE_UNK_MAIN_VTABLE_005DB58C_H
#define INCLUDE_UNK_MAIN_VTABLE_005DB58C_H

#include "types.h"
#include <new>
#include "Unk_main_vtable_005DB8C8.h"

class Unk_main_vtable_005DB58C;

extern "C" {
s32 sub_002F0A40(const nw::gfx::ResAnimData *const *animData);   // the bytes the results of an animation need
void sub_002F09AC(Unk_main_vtable_005DB58C *self);               // points m_Results into m_Work
}

namespace nw { namespace gfx {

// one evaluated member animation, in the evaluator's work memory
struct AnimResult {
    s32 unk_0;
    s32 m_Flags;   // +0x04: 0 until evaluated
};

// the frame a work memory several evaluators share was evaluated for (code.bin 0x002F0864)
struct AnimSharedState {
    u8 unk_0[0x10];
    f32 m_Frame;       // +0x10
    f32 m_StepFrame;   // +0x14
    bool m_IsDirty;    // +0x18
};

} }

// RTTI nw::gfx::AnimEvaluator
class Unk_main_vtable_005DB58C : public Unk_main_vtable_005DB8C8 {
public:
    explicit Unk_main_vtable_005DB58C(nw::os::IAllocator *allocator);   // code.bin 0x002F0AC8
    virtual ~Unk_main_vtable_005DB58C();
    virtual const nw::ut::RuntimeTypeInfo *GetRuntimeTypeInfo() const;
    virtual const void *GetResult(void *target, s32 member);
    virtual bool HasMemberAnim(s32 member);
    virtual void UpdateCache();
    virtual bool ChangeAnim(const nw::gfx::ResAnimData *animData);
    virtual void *GetWork();
    virtual s32 GetWorkSize();
    virtual void SetWork(void *work);

    void *m_Work;                                          // +0x5c: the results; freed here unless m_IsWorkExternal
    nw::gfx::AnimSharedState *m_SharedState;               // +0x60
    nw::ut::AllocMoveArray<nw::gfx::AnimResult *> m_Results;   // +0x64: per animation member, its result in m_Work
};

#endif
