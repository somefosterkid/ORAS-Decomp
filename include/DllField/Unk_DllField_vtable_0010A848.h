// typeinfer: was generated; edited by hand since, no longer regenerated (new fields only go into its pads)
#ifndef INCLUDE_UNK_DLLFIELD_VTABLE_0010A848_H
#define INCLUDE_UNK_DLLFIELD_VTABLE_0010A848_H

#include "types.h"
#include "Vec3.h"
#include "HeapNew.h"
#include "DllField/FieldUnitOwner.h"
struct Unk_DllField_vtable_00107254_8;
class Unk_DllField_vtable_0010A848;

// the module's allocation stub: (size, heap)
extern "C" void *sub_DllField_000004B0(u32 size, Unk_main_Heap *heap);

// a heap table: pointer, capacity, two counters cleared
struct Unk_DllField_FieldUnitList {
    void **m_data;
    u32 m_capacity;
    u32 m_count;
    u32 m_c;
    Unk_DllField_FieldUnitList(u32 capacity, Unk_main_Heap *heap)
    {
        m_data = static_cast<void **>(sub_DllField_000004B0(capacity * sizeof(void *), heap));
        m_capacity = capacity;
        m_count = 0;
        m_c = 0;
    }
};

// m_owner points back at the unit (set at the end of its constructor); the rest is not read by it
struct Unk_DllField_FieldUnitRef {
    u32 m_0;
    Unk_DllField_vtable_0010A848 *m_owner;
    u32 m_8;
    u32 m_c;
    Unk_DllField_FieldUnitRef() : m_0(0x20), m_owner(0), m_8(0), m_c(0) {}
};

// the two tables of the unit (16 and 2 entries) and the back reference
struct Unk_DllField_FieldUnitTables {
    Unk_DllField_FieldUnitList m_0;   // unit +0x58
    Unk_DllField_FieldUnitList m_10;  // unit +0x68
    Unk_DllField_FieldUnitRef m_20;   // unit +0x78
    Unk_DllField_FieldUnitTables(Unk_main_Heap *heap) : m_0(16, heap), m_10(2, heap) {}
};

// position and two axes behind a u16
struct Unk_DllField_FieldUnitBasis {
    u16 m_0;
    Vec3 m_pos;
    u32 m_10;
    Vec3 m_dir;
    Vec3 m_up;
    void Reset() { Reset(Vec3Init(0.0f, 0.0f, 0.0f)); }
    void Reset(const Vec3 &pos) {
        m_0 = 0;
        m_pos.x = pos.x;
        m_pos.y = pos.y;
        m_pos.z = pos.z;
        m_dir = Vec3Init(0.0f, 0.0f, 1.0f);
        m_up = Vec3Init(0.0f, 1.0f, 0.0f);
    }
};

// elements of the three arrays of 9; named by their constructors
class Unk_elem_sub_DllField_00005CC0 {
public:
    Unk_elem_sub_DllField_00005CC0();
    u8 unk_0[0x40];
};
class Unk_elem_sub_main_00395F0C {
public:
    Unk_elem_sub_main_00395F0C();
    u8 unk_0[0x24];
};
class Unk_elem_sub_DllField_0001CA98 {
public:
    Unk_elem_sub_DllField_0001CA98();
    u8 unk_0[0x2c];
};

// the unit's primary vtable (7 slots) and the AttrCheckInterface vtable at +4
struct Unk_DllField_FieldUnitVt {
    virtual void vf0(u32 a1);
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(u32 a1, u32 a2);
    virtual void vf4(u32 a1, u32 a2);
    virtual void vf5(u32 a1);
    virtual void vf6();
};
struct Unk_DllField_FieldUnitAttrCheck {
    virtual void af0();
};


// module DllField; vtable of 7 slots
// RTTI: field::FieldUnit
//   base (long name, see classgraph.json) at +0x0
//   base ...::AttrCheckInterface at +0x4
// secondary vptr at +0x4 (vtable DllField:0010A854, 1 slots)
class Unk_DllField_vtable_0010A848 : public Unk_DllField_FieldUnitVt, public Unk_DllField_FieldUnitAttrCheck {
public:
    Unk_DllField_vtable_0010A848(Unk_DllField_vtable_00107254_34 *src);
    virtual void vf0(u32 a1);  // slot 0 (parameters: lower bound from code)
    virtual void vf1();  // slot 1
    virtual void vf2();  // slot 2
    virtual void vf3(u32 a1, u32 a2);  // slot 3 (parameters: lower bound from code)
    virtual void vf4(u32 a1, u32 a2);  // slot 4 (parameters: lower bound from code)
    virtual void vf5(u32 a1);  // slot 5 (parameters: lower bound from code)
    virtual void vf6();  // slot 6
    Unk_DllField_vtable_00107254_8 *m_8;  // +0x8, classgrow: game access sites
    void * m_c;  // +0xc, 3 fn
    u32 m_10;  // +0x10, classgrow: game access sites
    u8 m_14;  // +0x14, 2 fn
    u8 m_15;  // fieldinfer: +0x15, 9 fn (asm)
    u8 unk_16[0x2];
    u16 m_18;  // fieldinfer: +0x18, 3 fn (asm)
    u16 m_1a;  // fieldinfer: +0x1a, 1 fn (asm)
    u16 m_1c;  // fieldinfer: +0x1c, 1 fn (asm)
    u16 m_1e;  // +0x1e, 1 fn
    u32 m_20;  // fieldinfer: +0x20, 2 fn (asm)
    u8 m_24;  // +0x24, 3 fn
    u8 m_25;  // fieldinfer: +0x25, 3 fn (asm)
    u8 m_26;  // fieldinfer: +0x26, 2 fn (asm)
    u8 unk_27[0x1];
    u16 m_28;  // +0x28, classgrow: game access sites
    u16 m_2a;  // fieldinfer: +0x2a, 1 fn (asm)
    u32 m_2c;  // fieldinfer: +0x2c, 1 fn (asm)
    u8 m_30;  // +0x30, classgrow: game access sites
    u8 unk_31[0x3];
    Unk_DllField_vtable_00107254_34 *m_34;  // +0x34, 1 fn
    u32 m_38;  // +0x38, 2 fn
    u32 m_3c;  // +0x3c, 2 fn
    Vec3Init m_40;  // +0x40
    u32 m_4c;  // +0x4c, 1 fn
    u16 m_50;  // +0x50, 2 fn
    u8 m_52;  // fieldinfer: +0x52, 1 fn (asm)
    u8 unk_53[0x1];
    u32 m_54;  // fieldinfer: +0x54, 2 fn (asm)
    Unk_DllField_FieldUnitTables m_58;  // +0x58..+0x87
    u16 m_88;  // fieldinfer: +0x88, 2 fn (asm)
    u8 unk_8A[0x2];
    u32 m_8c;  // fieldinfer: +0x8c, 2 fn (asm)
    u32 m_90;  // fieldinfer: +0x90, 1 fn (asm)
    u16 m_94;  // fieldinfer: +0x94, 1 fn (asm)
    u8 m_96;  // +0x96, 2 fn
    u8 m_97;  // +0x97, 1 fn
    u8 m_98;  // +0x98, 1 fn
    u8 unk_99[0x1];
    u16 m_9a;  // +0x9a, 1 fn
    u8 m_9c;  // +0x9c, 1 fn
    u8 m_9d;  // +0x9d, 1 fn
    u8 m_9e;  // fieldinfer: +0x9e, 3 fn (asm)
    u8 unk_9F[0x1];
    Vec3Init m_a0;  // +0xa0, facing (FieldUnitTurn.h)
    union {
        u8 m_ac;  // +0xac
        struct {
            u8 m_acLo : 4;
            u8 m_acHi : 4;
        };
    };
    u8 unk_AD[0x3];
    Unk_DllField_FieldUnitBasis m_b0;  // +0xb0
    Vec3Init m_dc;  // +0xdc
    Vec3Init m_e8;    // +0xe8
    u8 m_f4;  // fieldinfer: +0xf4, 1 fn (asm)
    u8 m_f5;  // fieldinfer: +0xf5, 1 fn (asm)
    u8 m_f6;  // fieldinfer: +0xf6, 1 fn (asm)
    u8 unk_F7[0x3];
    u8 m_fa;
    u8 unk_FB;
    u8 m_fc;
    u8 m_fd;
    u8 m_fe;
    u8 unk_FF;
    Unk_elem_sub_DllField_00005CC0 m_100[9];
    Unk_elem_sub_main_00395F0C m_340[9];
    u16 m_484;  // fieldinfer: +0x484, 2 fn (asm)
    u16 m_486;  // fieldinfer: +0x486, 2 fn (asm)
    u32 m_488;  // fieldinfer: +0x488, 3 fn (asm)
    u16 m_48c;  // fieldinfer: +0x48c, 3 fn (asm)
    u8 unk_48E[0x2];
    u8 m_490;  // fieldinfer: +0x490, 2 fn (asm)
    u8 unk_491[0x3];
    f32 m_494;  // fieldinfer: +0x494, 1 fn (asm)
    f32 m_498;  // fieldinfer: +0x498, 1 fn (asm)
    f32 m_49c;  // fieldinfer: +0x49c, 1 fn (asm)  // fieldinfer: was u32, 1 fn (asm)
    u32 m_4a0;
    Unk_elem_sub_DllField_0001CA98 m_4a4[9];
    u8 unk_630[0x30];
    u32 m_660;  // fieldinfer: +0x660, 1 fn (asm)
    u8 unk_664[0x28];
    u32 m_68c;  // fieldinfer: +0x68c, 1 fn (asm)
    u32 m_690;  // fieldinfer: +0x690, 1 fn (asm)
    u8 m_694;  // fieldinfer: +0x694, 2 fn (asm)
    u8 m_695;  // fieldinfer: +0x695, 4 fn (asm)
    u8 m_696;  // +0x696, 1 fn
};

// 32-bit layout: at least 0x697 bytes (highest member seen); allocation sites disagree or are absent
#endif
