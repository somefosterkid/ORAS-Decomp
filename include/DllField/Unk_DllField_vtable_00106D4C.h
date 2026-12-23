#ifndef DLLFIELD_UNK_DLLFIELD_VTABLE_00106D4C_H
#define DLLFIELD_UNK_DLLFIELD_VTABLE_00106D4C_H

#include "types.h"
#include "Unk_main_vtable_005DD490.h"
#include "DllField/Unk_DllField_vtable_00106DFC.h"
#include "Unk_main_vtable_005DCCE8.h"

// A member with a real destructor (code.bin:003A5E9C); its layout is unknown.
struct Unk_DllField_Owned8 {
    ~Unk_DllField_Owned8();
    u8 m_unk00[8];
};

// Owns an object at +0x10 (released through virtual slot 6) and three members. Names guessed;
// only the offsets are the game's.
class Unk_DllField_vtable_00106D4C {
public:
    virtual ~Unk_DllField_vtable_00106D4C();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    // Deletes the view and gives back its heap. The destructors (D1, D0) and the update function hold the same code.
    void ReleaseView()
    {
        if (m_view) {
            delete m_view;
            m_view = 0;
        }
        m_heap.sub_00361208();
    }
    u8 m_unk04[0xc];
    Unk_main_vtable_005DCCE8* m_view;  // +0x10: RTTI app::ui::UIView
    Unk_main_vtable_005DD490 m_heap;
    u8 m_unk2c[4];
    Unk_DllField_Owned8 m_30;
    Unk_DllField_Owned8 m_38;
    u8 unk_40[0x4];
    void *m_44;  // fieldinfer: +0x44, 3 fn (asm)
    u8 unk_48[0x1];
    u8 m_49;  // fieldinfer: +0x49, 3 fn (asm)
};

#endif
