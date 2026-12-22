#ifndef DLLFIELD_UNK_DLLFIELD_VTABLE_001070FC_H
#define DLLFIELD_UNK_DLLFIELD_VTABLE_001070FC_H

#include "types.h"
#include "Unk_main_vtable_005DCCE8.h"

#include "DllField/Unk_DllField_vtable_00106E1C.h"

// The receiver Poll reports to; only slot 2 is seen.
class Unk_DllField_CloseSink {
public:
    virtual void vf0() = 0;
    virtual void vf1() = 0;
    virtual void vf2() = 0;
};

// Names guessed; only the offsets are the game's.
class Unk_DllField_vtable_001070FC : public Unk_main_vtable_005DCCE8, public Unk_DllField_Interface74 {
public:
    virtual ~Unk_DllField_vtable_001070FC();
    virtual bool vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11(u32 a1, u32 a2);
    virtual void vf12();
    virtual bool Poll(void *src);  // slot 13: the override of Unk_DllField_Interface74::Poll (its slot 6)
    virtual bool InputState(void *src, bool busy);  // slot 14: overrides Unk_DllField_Interface74 (its slot 0)
    u8 m_78;  // +0x78: which pane InputState tests (g6t1281)
    u8 m_79;  // Poll does nothing while it is set
    u8 unk_7a[0x6];
    f32 m_80;  // +0x80 (DllField:0x00014BF0)
    Unk_DllField_CloseSink *m_84;
    u8 unk_88[0x2e];  // typeinfer: highest offset the code touches
};

#endif
