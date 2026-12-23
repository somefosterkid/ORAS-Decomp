#ifndef INCLUDE_DLLFIELD_UNK_DLLFIELD_WORK42874_H
#define INCLUDE_DLLFIELD_UNK_DLLFIELD_WORK42874_H
#include "types.h"
#include "DllField/Unk_DllField_ElemArray1768.h"

struct Unk_SlotTable4E34F8;
struct Unk_main_OwnerC;

// 0xA0 bytes; live while m_00 is nonzero
struct Unk_DllField_Entry42874A {
    u32 m_00;
    u8 m_04;  // m_54 is in use
    u8 m_05[3];
    Unk_DllField_Elem1768 m_08;
    Unk_DllField_Elem1768 m_54;
};

// 0xB8 bytes
struct Unk_DllField_Entry42874B {
    u32 m_00;
    void *m_04;
    Unk_DllField_Elem1768 m_08;
    Unk_DllField_Elem1768 m_54;
    u8 m_A0;  // state
    u8 m_A1[7];
    u8 m_A8;
    u8 m_A9[3];
    u32 m_AC;
    void *m_B0;
    u8 m_B4;  // m_54 is in use
    u8 m_B5[3];
};

struct Unk_DllField_Work42874 {
    u8 m_00[0x30];
    Unk_main_OwnerC *m_30[2];
    Unk_SlotTable4E34F8 *m_38;
    Unk_SlotTable4E34F8 *m_3C;
    Unk_DllField_Entry42874A m_40[0x21];
    Unk_DllField_Entry42874B m_14E0[0x22];
};
#endif
