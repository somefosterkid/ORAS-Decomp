// typeinfer: was generated; edited by hand since, no longer regenerated (new fields only go into its pads)
#ifndef INCLUDE_UNK_DLLUSSECRETBASE_VTABLE_00012320_H
#define INCLUDE_UNK_DLLUSSECRETBASE_VTABLE_00012320_H

#include "types.h"


// an object placed on the map (slot 12 takes a position and its tile)
class Unk_DllUSSecretBase_MapObj {
public:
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
    virtual void vf12(f32 *pos, u16 x, u16 y, u32 a);
    u16 m_4;
    u8 unk_6[0x1a];
    f32 m_20;
};

struct Unk_DllUSSecretBase_MapperCell {
    Unk_DllUSSecretBase_MapObj *m_obj;
    u32 m_4;
};

// one list of the mapper: an allocated block of tiles and its width and height
extern "C" void sub_DllUSSecretBase_000001D0(void *p);
struct Unk_DllUSSecretBase_MapperList {
    Unk_DllUSSecretBase_MapperCell *m_items;
    u32 m_4;
    u32 m_8;
    __forceinline Unk_DllUSSecretBase_MapObj *Get(u32 x, u32 y) const {
        if (m_4 <= x || m_8 <= y) {
            return 0;
        }
        u32 i = x + (m_4 - 1) * y;
        const Unk_DllUSSecretBase_MapperCell *c = m_items;
        return c[i].m_obj;
    }
    __forceinline ~Unk_DllUSSecretBase_MapperList() {
        if (m_items != 0) {
            sub_DllUSSecretBase_000001D0(m_items);
            m_items = 0;
        }
        m_4 = 0;
        m_8 = 0;
    }
};

// module DllUSSecretBase; vtable of 3 slots
// RTTI: ...::SecretBaseMapper
//   base (long name, see classgraph.json) at +0x0
class Unk_DllUSSecretBase_vtable_00012320 {
public:
    virtual void vf0();  // slot 0
    virtual void vf1(u32 a1, u32 a2);  // slot 1 (parameters: lower bound from code)
    virtual void vf2(u32 a1, u32 a2, u32 a3);  // slot 2 (parameters: lower bound from code)
    u32 m_4;  // +0x4, 2 fn
    u32 m_8;  // +0x8, 2 fn
    u32 m_c;  // +0xc, 3 fn
    u8 unk_10[0x8];
    Unk_DllUSSecretBase_MapperList *m_18[3];  // +0x18, owned
    void *m_24;  // +0x24
    void *m_28;  // +0x28
    void *m_2c;  // +0x2c

    __forceinline ~Unk_DllUSSecretBase_vtable_00012320() {  // inlined at 0x0000B528
        m_4 = 0;
        m_8 = 0;
        for (u32 i = 0; i < 3; i++) {
            if (m_18[i] != 0) {
                delete m_18[i];
                m_18[i] = 0;
            }
        }
    }
};

// 32-bit layout: at least 0x30 bytes (highest member seen); allocation sites disagree or are absent
#endif
