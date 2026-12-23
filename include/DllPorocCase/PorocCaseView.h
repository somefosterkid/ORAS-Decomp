#ifndef INCLUDE_DLLPOROCCASE_POROCCASEVIEW_H
#define INCLUDE_DLLPOROCCASE_POROCCASEVIEW_H

// The screen object that opens the case (DllPorocCase 0x2AE8) and the records it hands to its parts; names are guesses.
#include "types.h"
#include "Vec3.h"

struct PorocCaseHeap;
struct PorocCaseParty;
class Unk_DllPorocCase_vtable_00010ADC;
struct PorocCaseWindow;
struct PorocCaseStatus;
struct PorocCaseSave;
struct PorocCaseFont;

struct PorocCaseApp {
    u8 unk_0[4];
    PorocCaseHeap *m_4;
};

struct PorocCaseStorage {
    u8 unk_0[0x300];
    u8 m_300;  // number of entries
};

struct PorocCaseBytes3 {
    u16 m_0;
    u8 m_2;
};

// a table of ids and its length
struct PorocCaseSpan {
    const u32 *m_0;
    s32 m_4;
};

// the window parameters (20 bytes)
struct PorocCaseWindowArg {
    PorocCaseSpan m_0;
    PorocCaseSpan m_8;
    s32 m_10;
};

// the list's parameters, 0x58 bytes, copied into the list object at +0x78
struct PorocCaseListArg {
    PorocCaseApp *m_0;
    PorocCaseSave *m_4;
    PorocCaseFont *m_8;
    PorocCaseWindowArg m_c;
    s32 m_20;
    s32 m_24;
    s32 m_28;
    s32 m_2c;
    s16 m_30;
    s16 m_32;
    s16 m_34;
    s16 m_36;
    s16 m_38;
    s16 m_3a;
    s16 m_3c;
    s16 m_3e;
    u8 m_40;
    void *m_44;
    void *m_48;
    s32 m_4c;
    s32 m_50;
    PorocCaseBytes3 m_54;
};

// the status view's parameters, 0x54 bytes
struct PorocCaseStatusArg {
    PorocCaseHeap *m_0;
    PorocCaseSave *m_4;
    s32 m_8;
    s32 m_c;
    u32 m_10;
    s32 m_14;
    f32 m_18;
    s32 m_1c;
    f32 m_20;
    f32 m_24;
    f32 m_28;
    u8 unk_2C[0x44 - 0x2C];
    void *m_44;
    s32 unk_48;
    PorocCaseFont *m_4c;
    void *m_50;
};

struct PorocCaseRect {
    f32 left;
    f32 top;
    f32 right;
    f32 bottom;
};

struct PorocCaseViewData {
    u8 unk_0[0x278];
    PorocCaseWindowArg m_278;
    u8 unk_28C[0x2E0 - 0x28C];
    PorocCaseWindowArg m_2e0;
};

class PorocCaseView {
public:
    u8 unk_0[0x74];
    u8 m_74[4];
    u8 m_78[8];
    PorocCaseStorage *m_80;
    u8 unk_84[0x8c - 0x84];
    void *m_8c;
    void *m_90;
    Unk_DllPorocCase_vtable_00010ADC *m_94;
    PorocCaseWindow *m_98;
    f32 m_9c;
    f32 m_a0;
    f32 unk_A4;
    f32 m_a8;
    u8 unk_AC[0xb8 - 0xac];
    f32 m_b8;
    u8 unk_BC[0xc0 - 0xbc];
    s32 m_c0;
    PorocCaseStatus *m_c4;
    u8 unk_C8[4];
    PorocCaseWindow *m_cc;
    u8 unk_D0[0xf0 - 0xd0];
    f32 m_f0;
};

#endif
