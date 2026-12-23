#ifndef DLLSTRINPUT_STRINPUTOPEN_H
#define DLLSTRINPUT_STRINPUTOPEN_H
#include "types.h"
#include "Vec3.h"

// Records used by the screen's open function (DllStrInput 0x920).
struct StrOpenPoint {
    s32 kind;
    s32 value;
};
struct StrOpenParam {
    void *m_0;
    StrOpenPoint m_4;
    void *m_c;
};
struct StrOpenMsgWin {
    u8 unk_0[0x10];
};
struct StrOpenNumWin {
    u8 unk_0[0x24];
};
struct StrOpenView {
    u32 unk_0;
    void *m_4;             // layout
    u32 unk_8;
    StrOpenNumWin *m_c;
    StrOpenMsgWin *m_10;
    void *m_14;
};
struct StrOpenEditBuf {
    const u8 *m_0;         // vtable
    u16 *m_4;
    u32 m_8;
    void *m_c;
    u8 m_10;
    u16 m_12;
    u16 m_14;
    u32 unk_18;
    u32 unk_1c;
};
struct StrOpenEdit {
    u8 unk_0[0x224];
    StrOpenEditBuf *m_224;
};
struct StrOpenCtx {
    StrOpenView *m_0;
    StrOpenEdit *m_4;
    u8 unk_8[0x10];
    s32 m_18;
};
struct StrOpenScreen {
    u32 unk_0;
    StrOpenParam *m_4;
    u32 unk_8;
    void *m_c;
    u32 unk_10;
    void *m_14;
    u8 unk_18[0x10];
    u16 m_28[18];
    u32 m_4c;
    u32 unk_50[2];
    u16 m_58;
    u16 m_5a;
    u32 m_5c;
    u32 unk_60;
    StrOpenCtx *m_64;
    u8 m_68;
    void *m_6c;
    void *m_70;
};
struct StrOpenItem {
    u8 m_0;
    void *m_4;
};
struct StrOpenList {
    s32 m_0;
};
struct StrOpenText {
    u8 m_0;
    void *m_4;
    u32 m_8;
    u32 m_c;
};
#endif
