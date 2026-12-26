#ifndef DLLFIELD_UNK_DLLFIELD_0008DC1C_H
#define DLLFIELD_UNK_DLLFIELD_0008DC1C_H

#include "types.h"

// The record table at +0xd8 of the object of 0x0008DC1C (names are ours).
struct Unk_DllField_TableObj;
struct FieldMoveActor;

struct Unk_DllField_Rec15C {
    s32 m_0;          // used when not 0
    s32 m_state;      // +0x4
    u32 m_8;
    Unk_DllField_TableObj *m_c;
    u32 m_10;
    FieldMoveActor *m_14;
    u32 m_18;
    u8 m_1c[0x140];
};

struct Unk_main_Heap;

// the objects FieldEvTable owns: DllField:0x00047860 calls the second virtual function on each
struct Unk_DllField_TableObj {
    virtual void vf00();
    virtual void vf04();
};

struct FieldEvTable {
    u8 m_0[8];
    Unk_main_Heap *m_8;
    Unk_DllField_TableObj *m_c;
    u8 m_10[0xc];
    u32 m_1c;
    u8 m_20[0x14];
    Unk_DllField_TableObj *m_34[0x29];
    Unk_DllField_Rec15C *m_d8;
    u32 m_dc;         // number of records
};

#endif
