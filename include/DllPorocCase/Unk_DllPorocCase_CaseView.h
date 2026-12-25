#ifndef UNK_DLLPOROCCASE_CASEVIEW_H
#define UNK_DLLPOROCCASE_CASEVIEW_H
#include "types.h"
#include "DllPorocCase/Unk_DllPorocCase_vtable_00010B74.h"
#include "Unk_main_vtable_005DCCE8.h"
// Names are guesses: only the offsets are the game's.
typedef Unk_DllPorocCase_vtable_00010B74_List Unk_DllPorocCase_Obj94;
struct Unk_DllPorocCase_Pair {
    s32 m_0;
    s32 m_4;
};
struct Unk_DllPorocCase_CaseView {
    u8 unk_0[0x7C];
    void *m_7c;                    // +0x7C
    u8 unk_80[0x94 - 0x80];
    Unk_DllPorocCase_Obj94 *m_94;  // +0x94
    u8 unk_98[0xC4 - 0x98];
    void *m_c4;                    // +0xC4
    u8 unk_c8[0xD0 - 0xC8];
    Unk_main_vtable_005DCC80_Target *m_d0;                  // +0xD0
    void *m_d4;                    // +0xD4
    void *m_d8;                    // +0xD8
    u8 unk_dc;
    u8 m_dd;                       // +0xDD
    u8 unk_de[0xE8 - 0xDE];
    s32 m_e8;                      // +0xE8
    s32 m_ec;                      // +0xEC
    s32 m_f0;                      // +0xF0
};
struct Unk_DllPorocCase_RowDesc {
    s32 m_0;
    s32 m_4;
    s32 m_8;
    u8 m_c;
    u8 m_d;
    void Set(s32 n) {
        m_0 = n;
        m_4 = 0;
        m_c = n;
        m_8 = n;
        m_d = 0;
    }
};
#endif
