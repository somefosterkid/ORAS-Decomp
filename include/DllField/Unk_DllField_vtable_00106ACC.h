#ifndef INCLUDE_UNK_DLLFIELD_VTABLE_00106ACC_H
#define INCLUDE_UNK_DLLFIELD_VTABLE_00106ACC_H

#include "types.h"
#include "Unk_main_vtable_005DCC40.h"
#include "DllField/FieldA6b.h"

// object released through its virtual slot 1
struct Unk_DllField_vtable_00106ACC_Poly {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};

// RTTI: ...::View_Lower (vtable 00106AB4: 6 base slots + 6 own)
class Unk_DllField_vtable_00106ACC : public Unk_main_vtable_005DCC40 {
public:
    virtual ~Unk_DllField_vtable_00106ACC();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11(u32 a1, u32 a2);
    Unk_DllField_vtable_00106ACC_Poly *m_74;
    Unk_DllField_vtable_00106ACC_Poly *m_78;
    Unk_DllField_vtable_00106ACC_Poly *m_7c;
    FieldPlainOwned *m_80;
    u8 m_84;
    u8 m_85;
    u8 m_86;
    u8 unk_87[0x11];
};

#endif
