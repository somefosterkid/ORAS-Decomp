#ifndef DLLBATTLE_BTLFXFOLLOW_H
#define DLLBATTLE_BTLFXFOLLOW_H

#include "types.h"
#include "DllBattle/BtlXform.h"

struct BtlFxVec4 {
    float x, y, z, w;
};

// Effect-mover target: moved to a position through slot 20 (arguments are two words kept next to its pointer).
struct BtlFxMover {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual void vf17();
    virtual void vf18();
    virtual void vf19();
    virtual void vf20(u32 a, u32 b, const BtlFxVec4* pos);
};

// A reference-counted position source; slot 1 releases it, slot 3 reads its position.
struct BtlFxPosSrc {
    virtual void vf0();
    virtual void Release();
    virtual void vf2();
    virtual const BtlVec3* GetPos();
    u8 m_pad4[0x30 - 4];
    u8 m_active;
};

struct BtlFxScaleSrc {
    virtual void vf0();
    virtual void Release();
    virtual void vf2();
    virtual const float* GetValue();
    u8 m_pad4[0x18 - 4];
    u8 m_active;
};

struct BtlFxList {
    u8 m_pad0[4];
    u8 m_list[0x38];     // +0x4: the list the finished source is returned to
    s32 m_count;         // +0x3c
};

struct BtlFxFollow {
    u8 m_pad0[4];
    BtlFxList* m_list;           // +0x4
    BtlFxMover* m_mover;         // +0x8
    u32 m_moverA;                // +0xc
    u32 m_moverB;                // +0x10
    BtlFxPosSrc* m_pos;          // +0x14
    BtlFxScaleSrc* m_scale;      // +0x18
};

void sub_003A78EC(void* list, u32 v);
void f_DllBattle_0008C8E0(u32 v, BtlFxFollow* f);

#endif
