// typeinfer: was generated; edited by hand since, no longer regenerated (new fields only go into its pads)
#ifndef INCLUDE_UNK_DLLFIELD_VTABLE_0010A7E0_H
#define INCLUDE_UNK_DLLFIELD_VTABLE_0010A7E0_H

#include "types.h"
#include "HeapNew.h"
#include "main/Assert.h"
#include "main/Unk_sub_main_00480A2C.h"
#include "main/Unk_sub_00374E7C.h"
#include "main/Unk_sub_003CAB1C.h"
#include "proto/sub_002FF2F8.h"
#include "Unk_main_vtable_005DE230.h"
#include "DllField/Unk_DllField_vtable_001074DC.h"
#include "DllField/Unk_DllField_sub_0002C0B0.h"

class Unk_DllField_vtable_0010A7E0;
void *operator new[](size_t size, Unk_main_Heap *heap);  // 0x00123574
extern "C" void sub_003A0494(Unk_main_vtable_005DE230 *self, const Unk_main_vtable_005DE230_Desc *desc, void *models, Unk_main_Heap *heap, Unk_main_Heap *work);
extern "C" void sub_003A12C0(Unk_main_vtable_005DE230 *self, u32 arc, Unk_main_Heap *heap, s32 open);

// helper type of members only known by the vtable slots called through them (offsets only)
struct Unk_DllField_vtable_0010A7E0_Poly {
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
    virtual void vf16(u32 a1, void *heap);
    virtual void vf17();
    virtual void vf18(u32 a1, u32 a2);
    virtual void vf19();
    virtual void vf20();
    virtual void vf21();
    virtual void vf22();
    virtual void vf23();
    virtual void vf24();
    virtual void vf25();
    virtual void vf26();
    virtual void vf27();
    virtual void vf28();
    virtual void vf29();
    virtual void vf30();
    virtual void vf31();
    virtual void vf32();
    virtual void vf33();
    virtual void vf34();
    virtual void vf35();
    virtual void vf36();
    virtual void vf37();
    virtual void vf38();
    virtual void vf39();
    virtual void vf40();
    virtual void vf41();
    virtual void vf42();
    virtual void vf43();
    virtual void vf44();
    virtual void vf45();
    virtual void vf46();
    virtual void vf47();
    virtual void vf48();
    virtual void vf49();
    virtual void vf50();
    virtual void vf51();
    virtual void vf52();
    virtual void vf53();
    virtual void vf54();
    virtual void vf55();
    virtual void vf56();
    virtual void vf57();
    virtual void vf58();
    virtual void vf59();
    virtual void vf60();
    virtual void vf61();
    virtual void vf62();
    virtual void vf63();
    virtual void vf64();
    virtual void vf65();
    virtual void vf66(void *heap, void *data, u32 a3, u32 index, s32 a5, s32 a6);  // 0x0001E91C: one animation
};

// the map system the block feeds (offsets only)
struct Unk_DllField_vtable_0010A7E0_Sys {
    u8 unk_0[0x20];
    u8 m_20;  // +0x20
    u8 unk_21[0x13];
    void *m_34;  // +0x34
    u8 unk_38[0x24];
    s32 m_5c;  // +0x5c
    u8 unk_60[0xa30];
    u8 m_a90;  // +0xa90
};

// the block's part object (offsets only)
struct Unk_DllField_vtable_0010A7E0_Part {
    u8 unk_0[0x29];
    u8 m_29;  // +0x29
    u8 unk_2a[0x1a];
    u32 m_44;  // +0x44, flags
};

// the table of drawn objects a map block keeps (one allocation of m_0 entries)
struct Unk_DllField_vtable_0010A7E0_Table {
    u32 m_0;  // capacity
    u32 m_4;  // used entries
    Unk_DllField_sub_0002C0B0 *m_8;

    Unk_DllField_vtable_0010A7E0_Table() : m_0(0), m_4(0), m_8(0) {}
    ~Unk_DllField_vtable_0010A7E0_Table() {
        if (m_8 != 0) {
            sub_002FF2F8(m_8);
            m_8 = 0;
        }
        m_4 = 0;
        m_0 = 0;
    }
};

struct Unk_DllField_MapBlockMgr;

// module DllField; vtable of 24 slots
// RTTI: field::MapBlock : gfl::grp::map::System (Unk_main_vtable_005DE230)
class Unk_DllField_vtable_0010A7E0 : public Unk_main_vtable_005DE230 {
public:
    Unk_DllField_vtable_0010A7E0(const Unk_main_vtable_005DE230_Desc &desc, void *models, Unk_main_Heap *heap, Unk_main_Heap *work)
        : m_b0(0), m_46c(0), m_480(false) {
        sub_003A0494(this, &desc, models, heap, work);
    }
    virtual ~Unk_DllField_vtable_0010A7E0();  // slots 0,1
    void SetOwner(Unk_DllField_MapBlockMgr *owner) { m_ac = owner; }
    void SetSystem(Unk_DllField_vtable_0010A7E0_Sys *sys) { m_b0 = sys; }
    void CreateTable(u32 capacity, Unk_main_Heap *heap) {
        if (m_474.m_8 != 0) {
            sub_0014EA9C(0, 0, 0);
        }
        m_474.m_4 = 0;
        m_474.m_0 = capacity;
        m_474.m_8 = new (heap) Unk_DllField_sub_0002C0B0[capacity];
    }
    virtual void vf12();  // slot 12
    virtual void vf16(u32 a1, Unk_main_Heap *heap);  // slot 16
    virtual void vf23(u32 a1);  // slot 23 (parameters: lower bound from code)

    Unk_DllField_MapBlockMgr *m_ac;  // +0xac, the manager that made the block
    Unk_DllField_vtable_0010A7E0_Sys *m_b0;  // +0xb0
    Unk_sub_main_00480A2C m_b4[4];  // +0xb4
    u16 m_1c4;  // +0x1c4
    u16 m_1c6;  // +0x1c6
    Unk_sub_00374E7C m_1c8;  // +0x1c8
    Unk_DllField_vtable_001074DC m_214;  // +0x214
    u32 m_46c;  // +0x46c, m_1c8 and m_214 are set up
    Unk_sub_003CAB1C m_470;  // +0x470
    Unk_DllField_vtable_0010A7E0_Table m_474;  // +0x474
    bool m_480;  // +0x480
};

// allocated with size 0x484 (DllField:0x00085974)
#if !defined(__LP64__) && !defined(_WIN64)  /* 32-bit layouts only; armcc 4.1 has no static_assert */
typedef char Unk_DllField_vtable_0010A7E0_size_check[(sizeof(Unk_DllField_vtable_0010A7E0) == 0x484) ? 1 : -1];
#endif
#endif
