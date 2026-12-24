#ifndef DLLSANGOZUKAN_UNK_VTABLE_00030D00_H
#define DLLSANGOZUKAN_UNK_VTABLE_00030D00_H

#include "types.h"
#include "Unk_main_vtable_005DE48C.h"
#include "HeapNew.h"

struct Unk_DllSangoZukan_Context;

struct Unk_ZukanSlot {  // 0xc-byte block the list object owns at +0x7c
    static void *operator new(size_t size, Unk_main_Heap *heap) throw();
    Unk_ZukanSlot() {
        m_0 = 0;
        m_8 = -1;
        m_4 = 0;
    }
    u32 m_0;
    u32 m_4;
    s32 m_8;
};
extern "C" void sub_DllSangoZukan_000005B0(void *slot);
class Unk_DllSangoZukan_vtable_00030D00;
extern "C" Unk_DllSangoZukan_vtable_00030D00 *sub_DllSangoZukan_000005A8(void *mem, Unk_main_Heap *heap, u32 stackSize, u32 a);

// Derived from the 0x7c-byte base object; owns one block at +0x7c.
class Unk_DllSangoZukan_vtable_00030D00 : public Unk_main_vtable_005DE48C {
public:
    static void *operator new(size_t size, Unk_main_Heap *heap) throw();
    Unk_DllSangoZukan_vtable_00030D00(Unk_main_Heap *heap, Unk_DllSangoZukan_Context *ctx)
        : m_28(ctx), m_2c(0), m_30(0), m_34(0), m_35(0), m_36(1), m_37(0),
          m_58(0) {
        for (int i = 0; i < 8; i++) {
            m_38[i] = 0;
        }
        for (int i = 0; i < 8; i++) {
            m_5c[i] = 0;
        }
        m_7c = new (heap) Unk_ZukanSlot();
        sub_DllSangoZukan_000005B0(m_7c);
    }
    virtual ~Unk_DllSangoZukan_vtable_00030D00();
    virtual void vf2();  // slot 2, DllSangoZukan:00027868 (g6t794: the 005DE48C family's slots)
    virtual void vf3(u32 a1, u32 a2);  // slot 3, DllSangoZukan:0000B40C
    virtual void vf4();  // slot 4, DllSangoZukan:0002786C
    virtual void vf5();  // slot 5, DllSangoZukan:0000B4D0

    u32 m_04[9];
    Unk_DllSangoZukan_Context *m_28;
    u16 *m_2c;
    u16 *m_30;
    u8 m_34;
    u8 m_35;
    u8 m_36;
    u8 m_37;
    u32 m_38[8];
    u8 m_58;
    u32 m_5c[8];
    void* m_7c;
};

#endif
