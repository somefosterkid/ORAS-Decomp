#ifndef DLLFIELD_UNK_DLLFIELD_VTABLE_00106EC4_H
#define DLLFIELD_UNK_DLLFIELD_VTABLE_00106EC4_H

#include "types.h"
#include "Unk_main_vtable_005DCC40.h"

#include "DllField/Unk_DllField_vtable_00106E1C.h"

// Names guessed; only the offsets are the game's.
class Unk_DllField_vtable_00106EC4 : public Unk_main_vtable_005DCC40, public Unk_DllField_Interface74 {
public:
    virtual ~Unk_DllField_vtable_00106EC4();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11(u32 a1, u32 a2);
    virtual void vf12();
    virtual bool Poll(void *src);  // slot 13: the override of Unk_DllField_Interface74::Poll (its slot 6)
    virtual void vf14(u32 a1, u32 a2);
    u8 unk_78[0x4];
    void *m_7c;  // +0x7c, classgrow: game access sites  // fieldinfer: was s32, 2 fn (asm)
    u8 m_80;  // +0x80, classgrow: game access sites
    u8 unk_81[0x3];
};

#endif
