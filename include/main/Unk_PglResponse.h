#ifndef MAIN_UNK_PGLRESPONSE_H
#define MAIN_UNK_PGLRESPONSE_H
#include "types.h"
// Types seen by 0x0043C8A8 (names are our reasoning).
struct Unk_PglBody {
    u8 *m_begin;
    u8 *m_end;
};
struct Unk_PglResponse {
    u32 m_0;
    Unk_PglBody *m_4;
    s32 m_8;            // status code, tested as m_8 / 100 == 2
    s32 GetStatus() const { return m_8; }
    Unk_PglBody *GetBody() const { return m_4; }
};
// First 0x80 bytes of a response body.
struct Unk_PglBodyHeader {
    u32 m_result;
    u8 m_4[0x7c];
};
struct Unk_PglString {
    u32 m_0[3];
};
// Listener slots +0x2c / +0x30 with the arguments this function passes.
struct Unk_PglResultListener {
    virtual void Slot00();
    virtual void Slot04();
    virtual void Slot08();
    virtual void Slot0C();
    virtual void Slot10();
    virtual void Slot14();
    virtual void Slot18();
    virtual void Slot1C();
    virtual void Slot20();
    virtual void Slot24();
    virtual void Slot28();
    virtual void OnHttpError(u8 reqType, s32 code);      // +0x2c
    virtual void OnResultError(u8 reqType, u16 result);  // +0x30
};
#endif
