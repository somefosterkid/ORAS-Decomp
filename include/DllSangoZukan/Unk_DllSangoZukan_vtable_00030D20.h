#ifndef INCLUDE_UNK_DLLSANGOZUKAN_VTABLE_00030D20_H
#define INCLUDE_UNK_DLLSANGOZUKAN_VTABLE_00030D20_H

#include "types.h"
#include "HeapNew.h"
#include "main/Unk_main_vtable_005DCC80.h"  // RTTI base app::ui::UITouchBarView

class Unk_DllSangoZukan_vtable_00030D20;
struct Unk_DllSangoZukan_ListenerC;

extern "C" void *sub_DllSangoZukan_00000210(u32 size, Unk_main_Heap *heap);
extern "C" void sub_DllSangoZukan_00000DA8(Unk_DllSangoZukan_vtable_00030D20 *self, Unk_DllSangoZukan_ListenerC *listener);
extern "C" void sub_DllSangoZukan_00000DB0(Unk_DllSangoZukan_vtable_00030D20 *self, Unk_main_vtable_005DCC80_Buttons *listener);

// the 0x74-byte primary base, named after its constructor: the import stub 0x00000DA0 of code.bin 0x0033D5BC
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

class Unk_DllSangoZukan_vtable_00030D20 : public Unk_main_vtable_005DCC80, public Unk_DllSangoZukan_ListenerC {
public:
    Unk_DllSangoZukan_vtable_00030D20(u8 *work, void *arg)
        : Unk_main_vtable_005DCC80(work, arg), Unk_DllSangoZukan_ListenerC(work), m_d0(0),
          m_d4(data_DllSangoZukan_00000064), m_e0(0), m_e4(0), m_e8(0), m_ec(0) {
        sub_DllSangoZukan_00000DA8(this, this);
        sub_DllSangoZukan_00000DB0(this, this);
    }
    static void *operator new(size_t size, Unk_main_Heap *heap) throw() { return sub_DllSangoZukan_00000210(size, heap); }
    virtual bool vf7();  // slot 7
    virtual ~Unk_DllSangoZukan_vtable_00030D20();
    virtual void vf15();
    virtual void vf16();
    virtual void vf17(u32 a1);
    virtual void vf18();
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
