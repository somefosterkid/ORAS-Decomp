#ifndef DLLPSSMESSAGEWINDOW_UNK_DLLPSSMESSAGEWINDOW_STATE594_H
#define DLLPSSMESSAGEWINDOW_UNK_DLLPSSMESSAGEWINDOW_STATE594_H
#include "types.h"
#include "Unk_Time64.h"
#include "Unk_main_vtable_005DD490.h"
#include "DllPssMessageWindow/Unk_DllPssMessageWindow_vtable_000022F8.h"
// The classes, fields and names are guesses: only the offsets are the game's.
struct Unk_DllPssMessageWindow_Owned8 {
    virtual ~Unk_DllPssMessageWindow_Owned8();
};
struct Unk_DllPssMessageWindow_Request {
    void *m_0;
    u8 unk_4[0xC];
    u8 m_kind10;
    u8 unk_11[0x1C];
    u8 m_2d;
    u8 m_2e;
    u8 m_2f;
};
struct Unk_DllPssMessageWindow_State594 {
    void *unk_0;
    Unk_DllPssMessageWindow_Inner *m_inner;
    Unk_DllPssMessageWindow_Owned8 *m_8;
    Unk_main_vtable_005DD490 m_c;
    Unk_DllPssMessageWindow_Request *m_24;
    u8 m_state28;
    s8 m_29;
    u8 unk_2A[2];
    u32 m_count2C;
    Unk_Time64 m_30;
    Unk_Time64 m_38;
};
#endif
