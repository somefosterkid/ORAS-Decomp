// The secret base goods set-up of DllUSSecretBase 0x00001F54: the owner's entry table (0x38-byte entries),
// the objects each entry creates (classes of code.bin, named by their constructor's address: size from the
// game's allocation) and the context they share. Names are guesses; offsets are the game's.
#ifndef INCLUDE_DLLUSSECRETBASE_GOODS_H
#define INCLUDE_DLLUSSECRETBASE_GOODS_H

#include "types.h"
#include "HeapNew.h"
#include "main/Unk_003A7FE0.h"
#include "DllUSSecretBase/Unk_DllUSSecretBase_vtable_00012FA4_44.h"
#include "main/Unk_sub_00374E7C.h"

struct Unk_SBModelSystem;
struct Unk_SBOwner0;
struct Unk_SBOwner1;

// the animation object of a part: one class per part kind, slot 3 attaches it to the model
class Unk_SBPartAnim {
public:
    virtual ~Unk_SBPartAnim();  // slots 0,1: DllHologramMail 0xC1CC deletes 0x381D8C objects through slot 1
    virtual void vf2();
    virtual void vf3(Unk_SBOwner0 *a1, Unk_SBOwner1 *a2, Unk_sub_00374E7C *model, u32 a4);
};

class Unk_sub_00381F48 : public Unk_SBPartAnim {  // kind 0, 0x10 bytes
public:
    Unk_sub_00381F48();
    virtual ~Unk_sub_00381F48();
    u8 unk_4[0xc];
};

class Unk_sub_00381D8C : public Unk_SBPartAnim {  // kind 1, 0x1c bytes
public:
    Unk_sub_00381D8C();
    virtual ~Unk_sub_00381D8C();
    u8 unk_4[0x18];
};

class Unk_sub_00382BD0 : public Unk_SBPartAnim {  // kind 2, 0x10 bytes
public:
    Unk_sub_00382BD0();
    virtual ~Unk_sub_00382BD0();
    u8 unk_4[0xc];
};

// the goods' model (0x17c bytes, ctor 0x00482458); the pieces see it through its vtable view
class Unk_sub_00482458 : public Unk_DllUSSecretBase_vtable_00012FA4_44 {
public:
    Unk_sub_00482458();
    u8 unk_4[0x178];
};

struct Unk_SBModelArray {
    Unk_sub_00374E7C *m[4][3];
};

struct Unk_SBAnimArray {
    Unk_SBPartAnim *m[4][3];
};

// what every entry hands to its objects: entry +0x4..+0x13
struct Unk_SBContext {
    Unk_main_Heap *heap;   // +0x0
    void *m_4;             // +0x4
    Unk_SBOwner0 *m_8;     // +0x8
    Unk_SBOwner1 *m_c;     // +0xc
};

// how the model object is set up (its slot 65, Rev 2 code.bin 0x004820DC, copies all four words; without one it
// uses {0, 1, 4, 0})
struct Unk_SBCount {
    s32 m_0;  // number of animation slots
    s32 m_4;
    s32 m_8;
    s32 m_c;
    Unk_SBCount() : m_0(0), m_4(1), m_8(4), m_c(0) {}
};

// code.bin 0x003CC86C fills it from the id's table record
struct Unk_SBPartTable {
    u8 m_0;
    u8 m_1;
    u8 m_2[4][3];  // model ids, 0xff = none
};

class Unk_DllUSSecretBase_vtable_00013304;

// one entry of the owner's table (0x38 bytes)
struct Unk_SBGoodsEntry {
    u8 m_0;
    Unk_SBContext m_4;
    u8 m_14;
    u32 m_18;
    Unk_003A7FE0 m_1c;
    u16 m_20;
    Unk_sub_00374E7C *m_24;
    Unk_SBModelArray *m_28;
    Unk_sub_00482458 *m_2c;
    Unk_SBAnimArray *m_30;
    Unk_DllUSSecretBase_vtable_00013304 *m_34;
};
// the object 0x00001F54 is called with
struct Unk_SBGoodsOwner {
    u32 m_0;
    u32 m_4;
    Unk_SBGoodsEntry *m_8;
    u32 m_c;
    Unk_SBModelSystem *m_10;
};

#endif
