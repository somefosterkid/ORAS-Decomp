#ifndef INCLUDE_DLLPOROCCASE_UNK_DLLPOROCCASE_CASE68D4_H
#define INCLUDE_DLLPOROCCASE_UNK_DLLPOROCCASE_CASE68D4_H
#include "types.h"
struct Unk_DllPorocCase_Entry68D4 {
    u16 m_0;
    u16 m_2;
    u8 m_4;
};
struct Unk_DllPorocCase_List68D4 {
    Unk_DllPorocCase_Entry68D4 m_0[128];
    u8 m_300;
};
struct Unk_DllPorocCase_Case68D4 {
    u8 unk_0[0x5c];
    void *m_5c;
    u8 unk_60[0x18];
    void *m_78;
    u8 unk_7C[0x4];
    void *m_80;
    Unk_DllPorocCase_List68D4 m_84;
    Unk_DllPorocCase_Entry68D4 m_386;
    s8 m_38c;
    u8 unk_38D[0xb];
    u8 m_398;
    bool m_399;
    u8 unk_39A[0x2];
    f32 m_39c;
};
#endif
