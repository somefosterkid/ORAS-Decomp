#ifndef INCLUDE_UNK_DLLSANGOZUKAN_VTABLE_00030D20_H
#define INCLUDE_UNK_DLLSANGOZUKAN_VTABLE_00030D20_H

#include "types.h"
#include "HeapNew.h"

class Unk_DllSangoZukan_vtable_00030D20;
struct Unk_DllSangoZukan_ListenerC;
struct Unk_DllSangoZukan_ListenerB;

extern "C" void *sub_DllSangoZukan_00000210(u32 size, Unk_main_Heap *heap);
extern "C" void *sub_DllSangoZukan_00000DA0(void *storage, u8 *work, u32 arg);  // the base constructor
extern "C" void sub_DllSangoZukan_00000DA8(Unk_DllSangoZukan_vtable_00030D20 *self, Unk_DllSangoZukan_ListenerC *listener);
extern "C" void sub_DllSangoZukan_00000DB0(Unk_DllSangoZukan_vtable_00030D20 *self, Unk_DllSangoZukan_ListenerB *listener);

// the 0x74-byte primary base (constructor code.bin 0x0033D5BC)
struct Unk_DllSangoZukan_ViewBase {
    Unk_DllSangoZukan_ViewBase() {}  // the storage is initialised by sub_DllSangoZukan_00000DA0 before this
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual ~Unk_DllSangoZukan_ViewBase();  // slots 5,6
    virtual void vf7();
    virtual void vf8();  // slot 8: per frame update
    virtual void vf9();
    virtual void vf10();
    virtual void vf11(u32 a1, u32 a2);
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual void vf17(u32 a1);
    virtual void vf18();
    u8 unk_4[0x70];
};

struct Unk_DllSangoZukan_ListenerB {
    virtual void vfB0();
    virtual void vfB1();
    virtual void vfB2();
    virtual void vfB3();
    virtual void vfB4();
    virtual void vfB5();
    virtual void vfB6();
    u8 unk_4[0xc];
};

struct Unk_DllSangoZukan_ListenerC {
    Unk_DllSangoZukan_ListenerC(u8 *work) : m_4(work), m_8(0x12) {}
    virtual void vfC0();
    u8 *m_4;
    u8 m_8;
};

// an object the screen owns through its member at +0x90 (only its virtual destructor is known)
struct Unk_DllSangoZukan_Owned90 {
    virtual ~Unk_DllSangoZukan_Owned90();
};

struct Unk_DllSangoZukan_Member90 {
    Unk_DllSangoZukan_Member90() : m_28(0), m_30(1), m_34(0), m_38(0), m_3c(0) {}
    ~Unk_DllSangoZukan_Member90() {
        delete m_34;
        delete m_38;
        delete m_3c;
    }
    virtual void vfM0();
    u8 unk_4[0x24];
    u32 m_28;
    u8 unk_2c[0x4];
    u8 m_30;
    Unk_DllSangoZukan_Owned90 *m_34;
    Unk_DllSangoZukan_Owned90 *m_38;
    Unk_DllSangoZukan_Owned90 *m_3c;
};

struct Unk_DllSangoZukan_Vec12 {
    u32 m_0;
    u32 m_4;
    u32 m_8;
};

extern const Unk_DllSangoZukan_Vec12 data_DllSangoZukan_00000064;

class Unk_DllSangoZukan_vtable_00030D20 : public Unk_DllSangoZukan_ViewBase, public Unk_DllSangoZukan_ListenerB, public Unk_DllSangoZukan_ListenerC {
public:
    Unk_DllSangoZukan_vtable_00030D20(u8 *work)
        : Unk_DllSangoZukan_ListenerC(work), m_d0(0),
          m_d4(data_DllSangoZukan_00000064), m_e0(0), m_e4(0), m_e8(0), m_ec(0) {
        sub_DllSangoZukan_00000DA8(this, this);
        sub_DllSangoZukan_00000DB0(this, this);
    }
    static void *operator new(size_t, void *storage) { return storage; }
    virtual void vf7();  // slot 7
    virtual ~Unk_DllSangoZukan_vtable_00030D20();
    Unk_DllSangoZukan_Member90 m_90;
    u8 m_d0;
    Unk_DllSangoZukan_Vec12 m_d4;
    u32 m_e0;
    u32 m_e4;
    u32 m_e8;
    u32 m_ec;
    u32 m_f0;
};

#endif
