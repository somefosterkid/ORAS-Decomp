// thisflow: generated from the arg-0 accesses of a this-pointer flow group (tools/g6/thisflow.py); do not edit by hand, re-run the tool
#ifndef INCLUDE_UNK_DLLFIELD_THIS_00041B90_H
#define INCLUDE_UNK_DLLFIELD_THIS_00041B90_H
#include "Vec3.h"

#include "types.h"
#include "Unk_SlotTable4E34F8.h"
#include "Unk_main_vtable_005DD974.h"
#include "Unk_main_small_00353EDC.h"
#include "DllField/FieldPoolState.h"

// an object the owner deletes through its virtual destructor; name unknown
class Unk_DllField_Released {
public:
    virtual ~Unk_DllField_Released();
};

// module DllField; 8 functions pass this pointer to each other unchanged (8 unmatched), no vtable/ctor seed:
//   00041B90 00041F48 00042810 00042CA8 0004331C 0004370C 000804B4 00080690
class Unk_DllField_this_00041B90 {
public:
    void *m_0;  // 1 fn
    u32 m_4;  // 2 fn
    void *m_8;  // 2 fn
    void *m_C;  // 3 fn
    void *m_10;  // allocations freed at shutdown (DllField:0x00043770)
    void *m_14;
    void *m_18;
    Unk_DllField_Released *m_1C;
    Unk_DllField_Released *m_20;
    u8 m_24;  // 2 fn
    u8 unk_25[0x3];
    u32 m_28;  // 1 fn
    FieldPoolOwner *m_2C;  // 1 fn
    Unk_main_OwnerC *m_30[2];  // +0x30
    Unk_SlotTable4E34F8 *m_38;  // 3 fn
    Unk_SlotTable4E34F8 *m_3C;  // 3 fn
    u8 unk_40[0x2e50];
    class Unk_DllField_vtable_00107C30 **m_2E90;  // 2 fn
    u32 m_2E94;  // 2 fn
    class FieldH3dHolder **m_2E98;  // 1 fn
    u32 m_2E9C;  // 1 fn
    void *m_2EA0;  // 1 fn
    u8 unk_2EA4[0x4];
    Unk_main_vtable_005DDA20 *m_2EA8;  // 1 fn
    Vec3 m_2EAC;  // fieldinfer: +0x2eac, 1 fn (asm, moved as one)
    f32 m_2EB8;  // 2 fn
    u8 unk_2EBC[0x4];
    u32 m_2EC0;  // 1 fn
    u16 m_2EC4;  // 2 fn
    u16 m_2EC6;  // 2 fn
};

extern "C" {
s32 sub_DllField_00042874(Unk_DllField_this_00041B90 *self);
void sub_DllField_00042D0C(Unk_DllField_this_00041B90 *self);
void sub_DllField_0008055C(Unk_DllField_this_00041B90 *self);
void sub_DllField_00080738(Unk_DllField_this_00041B90 *self);
void sub_DllField_00041BF4(Unk_DllField_this_00041B90 *self, s32 a1, const Vec3 *pos, s32 a3, f32 height);
void sub_DllField_00002080(Unk_SlotTable4E34F8 *table);
Unk_SlotTable4E34F8 *sub_DllField_00002088(Unk_SlotTable4E34F8 *table);   // destructor, returns the object
void sub_DllField_00002098(void);
void sub_DllField_000020A0(Unk_SlotTable4E34F8 *table);
s32 sub_DllField_0009F5EC(FieldPoolOwner *owner);
}
void f_DllField_00041FAC(Unk_DllField_this_00041B90 *self);

// 32-bit layout: at least 0x2ec8 bytes (highest member seen); allocation size unknown
#endif
