// objects of the DllField 0x0001BBCC..0x00024C18 batch whose classes are not known; members at the offsets the code touches
#ifndef INCLUDE_DLLFIELD_UNK_DLLFIELD_OBJ_0001BBCC_H
#define INCLUDE_DLLFIELD_UNK_DLLFIELD_OBJ_0001BBCC_H

#include "types.h"

struct Unk_main_Heap;
struct Unk_sub_main_004658A8_Arg0;
struct FieldMoveMapData;
struct FieldAnimTarget;
struct Unk_DllField_LytSys;
class Unk_main_vtable_005DE3BC;

// built by 0x0001E110's owner: the loader of the two records it compares
struct Unk_DllField_Obj_0001E110 {
    u32 unk_0;
    Unk_main_Heap *m_4;
    u32 unk_8[2];
    Unk_sub_main_004658A8_Arg0 *m_10;
};

struct Unk_DllField_Obj_0001ED50_Map {
    u8 unk_0[0xac];
    FieldMoveMapData *m_ac;
};

struct Unk_DllField_Obj_0001ED50_Out {
    u8 unk_0[0xc];
    s32 m_c;
    f32 m_10;
    s32 m_14;
    u8 unk_18[0x180 - 0x18];
    s32 m_180;
};

struct Unk_DllField_Obj_0001EE8C_Item {
    u32 unk_0;
    s32 m_4;
    u8 unk_8[0x18];
    s32 m_20;
};

struct Unk_DllField_Obj_0001EE8C {
    u32 unk_0;
    Unk_DllField_Obj_0001EE8C_Item *m_4;
};

struct Unk_DllField_Obj_0001EED0_Poly {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2(u32 a1, u32 a2, s32 a3, f32 *a4);
};

struct Unk_DllField_Obj_0001EED0 {
    u8 m_0;
    Unk_DllField_Obj_0001EED0_Poly *m_4;
};

// the window of 0x0001FB1C (builds it) and 0x0001FC9C (fills it)
struct Unk_DllField_Obj_0001FB1C {
    Unk_DllField_LytSys *m_0;
    u32 unk_4;
    void *m_8;
    void *m_c;
    void *m_10;
    u32 m_14;
    FieldAnimTarget *m_18;
    Unk_main_vtable_005DE3BC *m_1c;
    u8 m_20;
    s8 m_21;
    u8 m_22;
    void *m_24;
};

extern u8 data_DllField_000F2B04[];
extern char data_DllField_00141F88[];

#endif
