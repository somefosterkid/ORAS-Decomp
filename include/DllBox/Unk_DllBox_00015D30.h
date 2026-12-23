#ifndef DLLBOX_UNK_DLLBOX_00015D30_H
#define DLLBOX_UNK_DLLBOX_00015D30_H

#include "types.h"
#include "DllBox/Unk_DllBoxMenu.h"
#include "DllBox/Unk_DllBoxDispatch.h"

struct Unk_DllBox_00015D30_View {
    Unk_DllBoxUiCtx *m_00;
    Unk_DllBoxSlot *m_04;
    u8 m_08[0x4FC];
    Unk_DllBoxDispatch m_504;
    Unk_DllBoxSink *m_520;
    u8 pad_524[4];
    u16 m_528;
    u16 m_52a;
    u8 pad_52c[0x2C];
    s32 m_558;
    u8 pad_55c[4];
    s32 m_560;
};

struct Unk_DllBox_00015D30_Cursor {
    u8 pad_00[0x1E];
    u8 m_1e;
    u8 pad_1f;
    s16 m_20;
};

struct Unk_DllBox_00015D30_Menu {
    u8 pad_00[4];
    Unk_DllBox_00015D30_Cursor m_04;
    u8 pad_26[0x1A];
    s32 m_40;
    u8 pad_44[0xC];
    Unk_DllBox_00015D30_View *m_50;
};

#endif
