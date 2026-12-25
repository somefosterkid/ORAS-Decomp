// Layout from the code of code.bin 0x003067F0 (the constructors as inlined there); member names are ours.
#ifndef INCLUDE_UNK_MAIN_VTABLE_005DC980_H
#define INCLUDE_UNK_MAIN_VTABLE_005DC980_H

#include "types.h"
#include "Unk_main_vtable_005DC9B4.h"

// helper type of members only known by the vtable slots called through them (offsets only)
struct Unk_main_vtable_005DC980_Poly {
    virtual void vf0();
    virtual void vf1();
    virtual s32 vf2(s32 a1, s32 a2);
    virtual void vf3(s32 a1);
};

extern "C" {
f32 sub_00337214(void *arg, f32 frame, f32 end, f32 newFrame);   // the looping play policy
f32 sub_003372A0(void *arg, f32 frame, f32 end, f32 newFrame);   // the one-time play policy
}

// RTTI ...::AnimFrameController
class Unk_main_vtable_005DC980 {
public:
    typedef f32 (*PlayPolicy)(void *arg, f32 frame, f32 end, f32 newFrame);

    Unk_main_vtable_005DC980()
        : m_StepFrame(1.0f), m_StartFrame(0.0f), m_EndFrame(1.0f), m_Policy(sub_003372A0), m_PolicyArg(0) { }
    // from start to end under a play policy (code.bin 0x002F0AC8)
    Unk_main_vtable_005DC980(f32 start, f32 end, PlayPolicy policy)
        : m_StepFrame(1.0f), m_StartFrame(start), m_EndFrame(end), m_Policy(policy), m_PolicyArg(0) { }
    // from frame 0 to end under a play policy (code.bin 0x002FB8F4)
    Unk_main_vtable_005DC980(f32 end, PlayPolicy policy)
        : m_StepFrame(1.0f), m_StartFrame(0.0f), m_EndFrame(end), m_Policy(policy), m_PolicyArg(0) { }
    virtual ~Unk_main_vtable_005DC980();
    __forceinline void Set(f32 end, u8 loopMode) {
        m_StepFrame = 1.0f;
        m_StartFrame = 0.0f;
        m_EndFrame = end;
        m_Frame.m_PreviousFrame = 0.0f;
        m_Frame.m_Frame = 0.0f;
        switch (loopMode) {
        case 0:
            m_Policy = sub_003372A0;
            break;
        case 1:
            m_Policy = sub_00337214;
            break;
        }
    }

    Unk_main_vtable_005DC9B4 m_Frame;   // +0x04
    f32 m_StepFrame;                    // +0x10
    f32 m_StartFrame;                   // +0x14
    f32 m_EndFrame;                     // +0x18
    PlayPolicy m_Policy;                // +0x1c
    void *m_PolicyArg;                  // +0x20
};

// opt-in: a file whose destructor inlines the controller's (code.bin 0x002FDFAC, 0x00306DF4)
#ifdef UNK_MAIN_005DC980_INLINE_DTOR
inline Unk_main_vtable_005DC980::~Unk_main_vtable_005DC980() {}
#endif

#endif
