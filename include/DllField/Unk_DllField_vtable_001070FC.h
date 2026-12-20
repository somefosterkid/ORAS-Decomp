#ifndef DLLFIELD_UNK_DLLFIELD_VTABLE_001070FC_H
#define DLLFIELD_UNK_DLLFIELD_VTABLE_001070FC_H

#include "types.h"
#include "Unk_main_vtable_005DCC40.h"

#include "DllField/Unk_DllField_vtable_00106E1C.h"

// Names guessed; only the offsets are the game's.
class Unk_DllField_vtable_001070FC : public Unk_main_vtable_005DCC40, public Unk_DllField_Interface74 {
public:
    virtual ~Unk_DllField_vtable_001070FC();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11(u32 a1, u32 a2);
    virtual void vf12();
    virtual void vf13(u32 a1);
    virtual void vf14(u32 a1, u32 a2);
    u8 unk_78[0x3e];  // typeinfer: highest offset the code touches
};

#endif
