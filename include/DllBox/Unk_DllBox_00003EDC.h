#ifndef INCLUDE_DLLBOX_UNK_DLLBOX_00003EDC_H
#define INCLUDE_DLLBOX_UNK_DLLBOX_00003EDC_H
#include "types.h"
#include "DllBox/Unk_DllBoxDispatch.h"
struct Unk_DllBoxUiCtx;
struct Unk_DllBox_00003EDC_Owner {
    u32 m_00;
    u32 m_04;
    void *m_08;
};
struct Unk_DllBox_00003EDC_Sel {
    Unk_DllBox_00003EDC_Owner *m_00;
    u8 unk_04[0x1A];
    u8 m_1E;
    u8 unk_1F;
    u16 m_20;
};
struct Unk_DllBox_00003EDC_State {
    Unk_DllBoxUiCtx *m_000;
    u8 unk_004[0x500];
    Unk_DllBoxDispatch m_504;
    Unk_DllBoxSink *m_520;
    u8 unk_524[0x2C];
    u8 m_550;
};
struct Unk_DllBox_00003EDC_Arg0 {
    u32 m_00;
    Unk_DllBox_00003EDC_Sel m_04;
    u8 unk_28[0x18];
    s32 m_40;
    u8 unk_44[0xC];
    Unk_DllBox_00003EDC_State *m_50;
    u32 m_54;
};
struct Unk_DllBox_00003EDC_Pos {
    f32 x;
    f32 y;
    f32 z;
};
#endif
