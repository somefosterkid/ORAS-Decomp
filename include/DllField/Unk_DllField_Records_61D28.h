#ifndef INCLUDE_DLLFIELD_UNK_DLLFIELD_RECORDS_61D28_H
#define INCLUDE_DLLFIELD_UNK_DLLFIELD_RECORDS_61D28_H

#include "types.h"
#include "Vec3.h"

struct FieldMoveActor;
struct Unk_main_vtable_005DDFFC;

struct Unk_DllField_struct_00065D44 {
    FieldMoveActor *m_0;
    u8 unk_4[4];
    Unk_main_vtable_005DDFFC *m_8;
    u8 unk_c[4];
    Vec3 m_10;
    u8 unk_1c[9];
    u8 m_25;
};

struct Unk_DllField_List_000691D8_Elem {
    f32 m_0[14];
};

struct Unk_DllField_List_000691D8 {
    u8 unk_0[4];
    Unk_DllField_List_000691D8_Elem *m_4;
    u16 m_8;
};

extern const s32 data_DllField_000F5660[];
extern const s32 data_DllField_000F9FB0[][2];

#endif
