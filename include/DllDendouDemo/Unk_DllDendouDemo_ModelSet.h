// g6t4606: types for functions that match the game; names are guesses, offsets are the game's
#ifndef INCLUDE_DLLDENDOUDEMO_UNK_DLLDENDOUDEMO_MODELSET_H
#define INCLUDE_DLLDENDOUDEMO_UNK_DLLDENDOUDEMO_MODELSET_H

#include "types.h"

struct Unk_main_00470D4C;

// only the slot called is known
struct Unk_DllDendouDemo_ModelSource {
    virtual void vf0(); virtual void vf1(); virtual void vf2(); virtual void vf3(); virtual void vf4();
    virtual void vf5(); virtual void vf6(); virtual void vf7(); virtual void vf8(); virtual void vf9();
    virtual void vf10(); virtual void vf11(); virtual void vf12();
    virtual u32 vf13();
};

struct Unk_DllDendouDemo_ModelSlot {
    u8 unk_0[0xc];
    Unk_main_00470D4C *m_c;  // +0xc, the model
    u8 m_10;
    u8 m_11;
    u8 m_12;
    u8 m_13;
    u8 unk_14[0x20];
};

struct Unk_DllDendouDemo_ModelSet {
    u32 m_0;
    Unk_DllDendouDemo_ModelSource *m_4;
    void *m_8;
    void *m_c;
    void *m_10;
    void *m_14;
    Unk_DllDendouDemo_ModelSlot m_18[1];  // 0x34 each; the count is not known
};

#endif
