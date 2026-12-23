#ifndef INCLUDE_UNK_DLLFIELD_THIS_00080C78_H
#define INCLUDE_UNK_DLLFIELD_THIS_00080C78_H

#include "types.h"
#include "Vec3.h"
#include "BBox3.h"
#include "DllField/FieldHeap.h"
#include "DllField/Unk_DllField_this_00043B04.h"

// An entry of the 8-byte table at DllField data 000F6FB8; the meaning of the words is unknown.
struct Unk_DllField_Entry_000F6FB8 {
    u32 m_0;
    u32 m_4;
};

struct Unk_DllField_HeapOwner_00080C78 {
    u32 m_0;
    Unk_DllField_Heap *m_4;
};

// The two words the caller passes by value: an owner of a heap and one more word.
struct Unk_DllField_OwnerArg_00080C78 {
    Unk_DllField_HeapOwner_00080C78 *m_0;
    u32 m_4;
};

// The object DllField:00080C78 initialises; its address is also passed to the functions that take
// Unk_DllField_this_00038CF8 (that header has no virtual functions, which this view needs).
class Unk_DllField_this_00080C78 {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6(u32 a);

    u8 unk_4[0x124];
    f32 m_128;
    u8 unk_12C[0x7c];
    f32 m_1A8;
    u8 unk_1AC[0x8];
    const Unk_DllField_Entry_000F6FB8 *m_1B4;
    f32 m_1B8;
    f32 m_1BC;
    u8 m_1C0;
    u8 m_1C1;
    u8 unk_1C2[0x2];
    u32 m_1C4;
    u32 m_1C8;
    u32 m_1CC;
    u32 m_1D0;
    u32 m_1D4;
    signed char m_1D8;
    u8 m_1D9;
    u8 unk_1DA[0x6];
    u8 m_1E0;
    u8 unk_1E1[0x3];
    u32 m_1E4;
    f32 m_1E8;
    f32 m_1EC;
    f32 m_1F0;
    Unk_DllField_this_00043B04 m_1F4;
    u8 m_214;
    u8 m_215;
    u8 unk_216[0x16];
    void *m_22C;
    u8 unk_230[0xc];
    u16 m_23C;
    u16 m_23E;
    u16 m_240;
    u8 unk_242[0x6];
    u16 m_248;
    u16 m_24A;
    u8 unk_24C[0x24];
    u8 m_270;
    u8 m_271;
    u8 unk_272[0x2];
    u32 m_274;
    u32 m_278;
    u8 m_27C;
    u8 m_27D;
    u8 unk_27E[0x2];
    BBox3 m_280;
    f32 m_298;
    u8 unk_29C[0x1];
    u8 m_29D;
    u8 unk_29E[0x2];
    Vec3 m_2A0;
    Vec3 m_2AC;
    Vec3 m_2B8;
    u8 m_2C4;
    u8 unk_2C5[0x3];
    f32 m_2C8;
};

#endif
