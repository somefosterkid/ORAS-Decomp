#ifndef DLLFIELD_UNK_DLLFIELD_VTABLE_00106D68_H
#define DLLFIELD_UNK_DLLFIELD_VTABLE_00106D68_H

#include "types.h"
#include "Unk_main_vtable_005DCCE8.h"

#include "DllField/Unk_DllField_vtable_00106E1C.h"
#include "DllField/Unk_DllField_vtable_00106DFC.h"

// Names guessed; only the offsets are the game's.
class Unk_DllField_vtable_00106D68 : public Unk_main_vtable_005DCCE8, public Unk_DllField_Interface74 {
public:
    virtual ~Unk_DllField_vtable_00106D68();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual bool vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11(u32 a1, u32 a2);
    virtual void vf12();
    virtual void vf13();
    virtual void vf14(u32 a1, u32 a2);
    u8 m_unk78[0x10];
    Unk_DllField_Releasable* m_owned;
    u8 unk_8C[0x4];  // typeinfer: highest offset the code touches
};

#endif
