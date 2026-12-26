// typeinfer: was generated; edited by hand since (g6t3866: the members, from the constructor 0x00356514), no longer regenerated
#ifndef INCLUDE_UNK_MAIN_VTABLE_005DD3F4_H
#define INCLUDE_UNK_MAIN_VTABLE_005DD3F4_H

#include "types.h"
#include "Vec3.h"
#include "main/Unk_main_LytSetUp.h"

struct Unk_main_Heap;
struct Unk_sub_main_004C8B20_Arg0;
struct Unk_main_LytUtil_Res;

// What a cursor is created from (0x54 bytes); the constructor 0x00356514 copies it to +0x8 of the object.
struct Unk_main_CursorSetUp {
    Unk_main_CursorSetUp() {
        m_pos = Vec3Init(0.0f, 0.0f, 0.0f);
        m_44 = 0x10;
        m_48 = true;
        m_4c = -1;
        m_50 = true;
        m_51 = true;
    }

    void *m_0;                   // +0x00
    void *m_lytSys;              // +0x04, the layout system (Unk_00362F5C::m_08)
    Unk_main_LytSetUp m_lyt;     // +0x08
    Vec3 m_pos;                  // +0x2c
    Unk_main_Heap *m_heap;       // +0x38
    void *m_3c;                  // +0x3c, Unk_main_LytUtil_Res::m_8
    void *m_40;                  // +0x40, Unk_main_LytUtil_Res::m_10
    u32 m_44;                    // +0x44
    bool m_48;                   // +0x48
    s32 m_4c;                    // +0x4c
    bool m_50;                   // +0x50
    bool m_51;                   // +0x51
};


// module code.bin; vtable of 3 slots
// RTTI: app::tool::Cursor
class Unk_main_vtable_005DD3F4 {
public:
    Unk_main_vtable_005DD3F4(const Unk_main_CursorSetUp *setUp, s32 a2, s32 a3, const char *a4, s32 a5, s32 a6);  // code.bin:0x00356514
    virtual ~Unk_main_vtable_005DD3F4();  // slots 0,1
    virtual void vf2();  // slot 2

    Unk_sub_main_004C8B20_Arg0 *m_4;  // +0x04, the layout (0x0035C5C0)
    Unk_main_CursorSetUp m_setUp; // +0x08
    void *m_5c;                   // +0x5c
    s32 m_60;                     // +0x60
    void *m_64;                   // +0x64
    u32 m_68;                     // +0x68
    u32 m_6c;                     // +0x6c
    u32 m_70[3];                  // +0x70
    s16 m_7c;                     // +0x7c, step of the loading (0x00356324)
    s16 m_7e;                     // +0x7e, step of the unloading (0x003560F0)
};

// 32-bit layout: 0x80 bytes (allocated as MsgCursor in 0x00361C28)
#endif
