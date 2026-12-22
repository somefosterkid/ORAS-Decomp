// btl::app::AppBase (RTTI), the base of every btl::app interface; bases: none at +0x0, app::util::LytUtil at +0x4.
// Fields: from its destructor (DllBattle:00057B54), from sub_DllBattle_00057BE4 and from the derived classes that agree.
#ifndef INCLUDE_UNK_DLLBATTLE_VTABLE_000E5E8C_H
#define INCLUDE_UNK_DLLBATTLE_VTABLE_000E5E8C_H

#include "types.h"
#include "Unk_main_LytUtil.h"
#include "proto/sub_00372174.h"

#include "main/Unk_0014D580.h"

// Object deleted through its vtable by ~AppBase and sub_DllBattle_00057BE4.
struct Unk_DllBattle_vtable_000E5E8C_Part {
    virtual ~Unk_DllBattle_vtable_000E5E8C_Part();  // slots 0,1
};

// The object at +0x20: only the slots called are known.
struct Unk_DllBattle_vtable_000E5E8C_Poly {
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
    virtual void vf12(u32 a1);
    virtual void vf13(u32 a1);
};

struct Unk_DllBattle_vtable_000E5E8C_Slot {
    s16 m_0;
    u8 unk_2[10];
};

class Unk_DllBattle_vtable_000E5E8C : public Unk_main_LytUtil {
public:
    virtual ~Unk_DllBattle_vtable_000E5E8C();  // slots 0,1
    // releases the handle at +0x30; inlined in the destructors of the derived classes
    void ReleaseHandle30() {
        if (m_30 != 0xFFFF) {
            sub_00372174(m_1c, m_30);
            m_30 = 0xFFFF;
        }
    }
    void *m_c;   // +0xc, released with sub_003AA244
    void *m_10;  // +0x10, released with sub_003AA244
    Unk_DllBattle_vtable_000E5E8C_Part *m_14;  // +0x14
    Unk_DllBattle_vtable_000E5E8C_Part *m_18;  // +0x18
    void *m_1c;  // +0x1c, the manager the handles are released with
    Unk_DllBattle_vtable_000E5E8C_Poly *m_20;  // +0x20
    u8 m_24;     // +0x24
    u8 unk_25[3];
    u32 m_28;    // +0x28
    u32 m_2c;    // +0x2c
    u32 m_30;    // +0x30, 0xffff: none
    u32 m_34;    // +0x34
    Unk_DllBattle_vtable_000E5E8C_Part *m_38;  // +0x38
    Unk_DllBattle_vtable_000E5E8C_Slot m_3c[12];  // +0x3c
};

#endif
