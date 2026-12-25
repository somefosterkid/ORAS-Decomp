#ifndef DLLBOX_UNK_DLLBOXMENUSTEP_H
#define DLLBOX_UNK_DLLBOXMENUSTEP_H
#include "types.h"

class Unk_Tiny65_E;
#include "DllBox/Unk_DllBoxMenu.h"
#include "DllBox/Unk_DllBoxDispatch.h"
struct Unk_DllBoxStepHolder {
    u8 m_00[8];
    void *m_08;
};
struct Unk_DllBoxStepSlot {
    u8 m_00[0x1c];
    Unk_Tiny65_E *m_1c;  // the cursor
};
struct Unk_DllBoxStepCursor {
    Unk_DllBoxStepHolder *m_00;
    u8 m_04[0x1a];
    u8 m_1e;
    s16 m_20;
    u8 m_22[6];
    u32 m_28[3];
    u32 m_34;
};
struct Unk_DllBoxStepView {
    Unk_DllBoxUiCtx *m_000;
    Unk_DllBoxStepSlot *m_004;
    u8 m_008[0x4fc];
    Unk_DllBoxDispatch m_504;
    Unk_DllBoxSink *m_520;
    u8 m_524[0x13];
    u8 m_537;
    u8 m_538[0x20];
    s32 m_558;
};
struct Unk_DllBoxStepMenu {
    u32 m_00;
    Unk_DllBoxStepCursor m_04;
    u8 m_3c[4];
    s32 m_40;
    u32 m_44;
    s32 m_48;
    u32 m_4c;
    Unk_DllBoxStepView *m_50;
    u32 m_54;
};
#endif
