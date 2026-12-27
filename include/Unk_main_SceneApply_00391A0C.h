#ifndef UNK_MAIN_SCENEAPPLY_00391A0C_H
#define UNK_MAIN_SCENEAPPLY_00391A0C_H

#include "types.h"

// The classes of code.bin 0x00392BA4 (0x00391A0C uses the same object); only the fields they touch, the names are guesses.

struct Unk_main_SceneApplyModel {
    u8 m_unk0[0x40];
    u8 m_unk40[0x6c];  // +0x40: the target of the animations
    u32* m_ac;         // +0xac
};
struct Unk_main_SceneApplyState {
    u32 m_0;
    Unk_main_SceneApplyModel* m_4;
    s32 m_count;       // +0x8
    u8 m_unkC[0x28];
    u32 m_34;          // +0x34: set after the animations were applied

    u32& Value(s32 index) { return m_4->m_ac[index]; }
    void SetValue(s32 index, u32 value) {
        if (index >= 0 && index < m_count) Value(index) = value;
    }
};

struct Unk_main_SceneApply {
    u8 m_unk0[0x40];
    Unk_main_SceneApplyState* m_state;   // +0x40
};

// an object whose value can be stored into the model's table
struct Unk_main_SceneApplyValue {
    virtual ~Unk_main_SceneApplyValue();  // slots 0, 1
    virtual void vf2(); virtual void vf3(); virtual void vf4();
    virtual void vf5(); virtual void vf6(); virtual void vf7(); virtual void vf8(); virtual void vf9();
    virtual void vf10(); virtual void vf11(); virtual void vf12(); virtual void vf13(); virtual void vf14();
    virtual void vf15(); virtual void vf16(); virtual void vf17(); virtual void vf18(); virtual void vf19();
    virtual void vf20();
    virtual u32 vf21();
};

// code.bin 0x00392BA4: stores value's word (0 without a value) at index
extern "C" void sub_main_00392BA4(Unk_main_SceneApply *self, s32 index, Unk_main_SceneApplyValue *value);

#endif
