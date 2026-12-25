// nw::gfx::AnimEvaluator, the members its Initialize (code.bin 0x002F03E0) touches. Layout from the game's code;
// member names are ours. The same object as ModelStub's skeleton members and Unk_main_vtable_005DB58C.
#ifndef NW_GFX_ANIMEVALUATOR_H
#define NW_GFX_ANIMEVALUATOR_H

#include "types.h"
#include "Unk_main_vtable_005DC980.h"
#include "nw_ut_AllocMoveArray_g6t881.h"

namespace nw { namespace gfx {

struct AnimEvaluatorResData {
    u8 unk_00[0x10];
    u8 m_LoopMode;          // +0x10
    u8 unk_11[3];
    f32 m_FrameSize;        // +0x14
    s32 m_MemberCount;      // +0x18
};

struct AnimEvaluatorResAnim {
    const AnimEvaluatorResData *m_Data;
};

class AnimEvaluator {
public:
    virtual ~AnimEvaluator();   // slots 0,1
    virtual void vf2();
    virtual s32 vf3(void *target);    // slot 3: bind to a target (code.bin 0x002F01CC binds again after vf4)
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual s32 GetWorkSize();  // slot 11

    os::IAllocator *m_Allocator;                    // +0x04
    void *m_Target;                                 // +0x08: what vf3 bound
    u8 unk_0c[4];
    ut::AllocMoveArray<void *> m_AnimObjects;       // +0x10
    ut::AllocMoveArray<void *> m_Targets;           // +0x20
    Unk_main_vtable_005DC980 m_FrameController;     // +0x30
    const AnimEvaluatorResData *m_ResData;          // +0x54
    u8 m_IsDirty;                                   // +0x58
    u8 m_IsWorkBorrowed;                            // +0x59: 0 = m_Work comes from m_Allocator
    void *m_Work;                                   // +0x5c
    u8 unk_60[4];
    ut::AllocMoveArray<void *> m_Members;           // +0x64
};

} }
#endif
