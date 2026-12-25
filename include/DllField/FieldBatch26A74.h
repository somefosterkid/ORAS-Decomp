#ifndef DLLFIELD_FIELDBATCH26A74_H
#define DLLFIELD_FIELDBATCH26A74_H

#include "types.h"
#include "DllField/Unk_DllField_MoveKind_000934F4.h"
#include "Vec3.h"
#include "Unk_U32Pair.h"
#include "CroSceneTypes.h"
#include "Unk_main_vtable_005DD974.h"
#include "Unk_main_vtable_005DCC10.h"
#include "DllField/FieldSysChain.h"
#include "DllField/Unk_DllField_MapBlockParts.h"
#include "DllField/Unk_DllFieldFollow_0002C51C.h"
#include "DllField/Unk_DllField_struct_000881A4.h"
#include "Unk_Rec16_DllField_000886AC.h"

class Unk_main_vtable_005DE3BC;

// made by DllField 00026A74, released by 00026B78 and destroyed by 00026BE4
struct FieldBlockSet26A74 {
    u32 m_0;
    Unk_sub_DllField_00005CC0 *m_4;   // three of them
    u32 m_8;
    Unk_main_vtable_005DDA20 *m_c;    // the model
};

// the owner of DllField 00026E28 and 00026EE0
struct FieldBasePc26E28 {
    CroSceneOwner *m_0;
    FieldMgr48 *m_4;
    u32 m_8;
    Unk_DllField_Heap *m_c;
    u32 m_10;
    s8 m_14;
};

// the process both start (0x128 bytes, constructor DllField 00089958)
struct FieldBasePcProc : CroScene {
    FieldBasePcProc(FieldMgr48 *owner, s32 kind, u32 value, s32 a4, s32 a5);
    u8 m_unk[0x128 - sizeof(CroScene)];
};


// the object of DllField 0002791C
struct FieldObj2791C {
    Unk_DllField_Heap *m_0;
    s32 m_4;
    s32 m_8;
    u32 m_c;
    Unk_main_vtable_005DCC10_Poly *m_10;
    u8 m_14[0xA0 - 0x14];
    u8 m_a0;
    Unk_U32Pair m_a4;
};

// the object of DllField 00027DC0
struct FieldObj27DC0 {
    u32 m_0;
    s8 m_4;
    Vec3 m_8;
    u8 m_14[0x20 - 0x14];
    Vec3 m_20;
    Vec3 m_2c;
    u32 m_38;
    u32 m_3c;
};

// the object of DllField 0002FBBC: a count of message strings and the array of them
struct FieldTexts2FBBC {
    u8 m_00[0x80];
    s32 m_80;
    u8 m_84[0x94 - 0x84];
    u32 m_94;
    Unk_main_vtable_005DE3BC **m_98;
};

extern "C" {
Unk_DllField_Source_000934F4 *sub_DllField_00000570(CroSceneOwner *owner);
CroScene *sub_DllField_00000578(CroSceneOwner *owner, CroScene *proc);
void sub_DllField_0008A3D8(FieldBasePcProc *proc, s8 value);
void sub_DllField_000012D0(Unk_main_vtable_005DCC10_Poly *obj, Unk_main_Heap *handle, Unk_DllField_Heap *heap);
f32 sub_DllField_00001A78(u16 angle);
void sub_DllField_0002C1B8(Unk_DllFieldFollow_0002C51C *self);
void sub_DllField_0002C304(Unk_DllFieldFollow_0002C51C *self);
void sub_DllField_0002C51C(Unk_DllFieldFollow_0002C51C *self);
void sub_DllField_0008925C(Unk_DllFieldCamera_0002C51C *camera, f32 value);
void sub_DllField_000886AC(Unk_DllField_struct_000881A4 *self, Unk_DllField_Heap *heap, Unk_DllField_Heap *workHeap, Unk_Rec16_DllField_000886AC *args, FieldMgr100 *mgr, void *a5);
void sub_DllField_0008868C(Unk_DllField_struct_000881A4 *self, u32 count, Unk_main_vtable_005DE3BC **texts);
void sub_DllField_000002D8(void *allocation);
}

#endif
