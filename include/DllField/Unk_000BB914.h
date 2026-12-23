#ifndef DLLFIELD_UNK_000BB914_H
#define DLLFIELD_UNK_000BB914_H

#include "types.h"
#include "MathTypes.h"
#include "DllField/Unk_DllField_vtable_0010AA50.h"
#include "DllField/Unk_FieldBase_00070CA8.h"
#include "Unk_main_vtable_005E0374.h"
#include "main/Unk_sub_0043EF60_Arg0.h"
struct Unk_000C3168_Src;

// 16 bytes returned in memory and copied as words
struct Unk_000BB914_Quad {
    u32 unk_00[4];
};

// the object at +0x44: slot 0 returns 16 bytes by value, slot 4 returns a word
struct Unk_000BB914_Source {
    virtual Unk_000BB914_Quad vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual u32 vf4();
};

// the object of DllField:0x000BB914 (vtable 0010AD88 slot 3), with typed pointers at the offsets it touches
struct Unk_000BB914 {
    virtual void vf0();
    u8 unk_04[0x18];
    Unk_000C3168_Src *m_1c;
    Unk_000C3168_Obj *m_20;
    Unk_main_vtable_005E0374 *m_24;
    Unk_DllField_AA50Req *m_28;
    u32 m_2c;
    u8 unk_30[0x14];
    Unk_000BB914_Source *m_44;
    u8 unk_48[0x8];
    u8 m_50;
    u8 unk_51[0x7];
    u32 m_58;
    u32 m_5c;
    u32 m_60;
    Unk_sub_0043EF60_Arg0 *m_64;
};

#endif
