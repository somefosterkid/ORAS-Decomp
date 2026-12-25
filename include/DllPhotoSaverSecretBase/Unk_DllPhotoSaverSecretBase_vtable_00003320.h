// typeinfer: generated from the code of the vtable slots, constructors and destructors (tools/g6/typeinfer.py); do not edit by hand, re-run the tool
#ifndef INCLUDE_UNK_DLLPHOTOSAVERSECRETBASE_VTABLE_00003320_H
#define INCLUDE_UNK_DLLPHOTOSAVERSECRETBASE_VTABLE_00003320_H

#include "types.h"
#include "Unk_main_vtable_005DCCE8.h"
#include "iface/Unk_iface_app_tool_PaneList_CallBack.h"

struct Unk_DllPhotoSaverSecretBase_Env;

// helper type of members only known by the vtable slots called through them (offsets only)
struct Unk_DllPhotoSaverSecretBase_vtable_00003320_Poly {
    virtual void vf0();
    virtual void vf1(u32 a1);
    virtual void vf2();
    virtual void vf3();
};

// module DllPhotoSaverSecretBase; vtable of 21 slots
// RTTI: ...::PhotoSaverViewLower
//   base app::ui::UIView at +0x0 (Unk_main_vtable_005DCCE8)
//   base ...::CallBack at +0x74
// secondary vptr at +0x74 (vtable DllPhotoSaverSecretBase:0000337C, 4 slots)
// members the destructor deletes: a virtual destructor in slot 1, or a plain one
struct Unk_DllPhotoSaverSecretBase_vtable_00003320_Part {
    virtual ~Unk_DllPhotoSaverSecretBase_vtable_00003320_Part();
};
class Unk_DllPhotoSaverSecretBase_vtable_00003320_Buf {
public:
    ~Unk_DllPhotoSaverSecretBase_vtable_00003320_Buf();
};

class Unk_DllPhotoSaverSecretBase_vtable_00003320 : public Unk_main_vtable_005DCCE8, public Unk_iface_app_tool_PaneList_CallBack {
public:
    Unk_DllPhotoSaverSecretBase_vtable_00003320(Unk_DllPhotoSaverSecretBase_Env* env, Unk_DllPhotoSaverSecretBase_vtable_00003320_Poly* listener);
    virtual void vf0();  // slot 0
    virtual void vf1();  // slot 1
    virtual void vf2();  // slot 2
    virtual void vf3();  // slot 3
    virtual void vf4();  // slot 4
    virtual ~Unk_DllPhotoSaverSecretBase_vtable_00003320();  // slots 5,6
    virtual bool vf7();  // slot 7 (as the base declares it; read from this class's code: void vf7())
    virtual void vf8();  // slot 8
    virtual void vf9();  // slot 9
    virtual void vf10();  // slot 10
    virtual void vf11(u32 a1, u32 a2);  // slot 11 (parameters: lower bound from code)
    virtual void vf12();  // slot 12
    virtual void vf13();  // slot 13
    virtual void vf14();  // slot 14
    virtual void vf15();  // slot 15
    virtual void vf16();  // slot 16
    virtual void vf17();  // slot 17
    virtual void vf18();  // slot 18
    virtual void vf19();  // slot 19
    virtual void vf20();  // slot 20
    Unk_DllPhotoSaverSecretBase_Env* m_78;  // +0x78
    s8 m_7c;  // +0x7c, 1 fn
    u8 unk_7D[0x3];
    Unk_DllPhotoSaverSecretBase_vtable_00003320_Buf *m_80;  // +0x80, 4 fn
    Unk_DllPhotoSaverSecretBase_vtable_00003320_Part *m_84;  // +0x84, 5 fn, slots called 0x4
    u8 m_88;  // +0x88, 2 fn
    u8 m_89;  // +0x89, 1 fn
    u8 unk_8A[0x2];
    Unk_DllPhotoSaverSecretBase_vtable_00003320_Poly *m_8c;  // +0x8c, 1 fn, slots called 0x0,0x4,0x8
};

// 32-bit layout: 0x90 bytes (DllPhotoSaverSecretBase:000004B0)
#endif
