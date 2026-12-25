// typeinfer: was generated; edited by hand since, no longer regenerated
#ifndef INCLUDE_UNK_DLLFIELD_VTABLE_00107754_H
#define INCLUDE_UNK_DLLFIELD_VTABLE_00107754_H

#include "DllField/Unk_DllField_struct_000881A4.h"
#include "types.h"
#include "HeapNew.h"
#include "DllField/Unk_DllField_Msg_0005C034.h"
#include "Unk_main_vtable_005D47C0.h"


class Unk_main_vtable_005DE3BC;
struct FieldClamp;
struct Unk_DllField_struct_000935C8;

// One of the twelve capture effects at .data 0x000F3FEC.
struct Unk_DllField_CaptureEffect {
    u8 m_kind;   // +0x0, 0: to black, 1: to white (0x0002C948)
    s32 m_type;  // +0x4, compared with the event's m_78
    u16 m_8;     // +0x8, the frames of the fade out (0x00088298)
    u16 m_a;     // +0xa, the frames of the fade in
};

// module DllField; vtable of 6 slots
// RTTI: ...::EventFieldCaptureDemo
//   base gamesystem::GameEvent at +0x0 (Unk_main_vtable_005D47C0)
class Unk_DllField_vtable_00107754 : public Unk_main_vtable_005D47C0 {
public:
    __forceinline Unk_DllField_vtable_00107754(void *heap) : Unk_main_vtable_005D47C0(heap), m_18(0)
    {
        m_78 = 0x25;
        m_91 = 1;
        m_92 = 0;
    }
    virtual ~Unk_DllField_vtable_00107754();  // slots 0,1
    virtual void vf2();  // slot 2 (overrides the base)
    virtual void vf3(u32 a1);  // slot 3 (overrides the base)
    virtual void vf4(u32 a1, u32 a2, u32 a3);  // slot 4 (overrides the base)
    virtual void vf5();  // slot 5 (overrides the base)
    u32 m_18;  // +0x18, 1 fn
    Unk_DllField_struct_000935C8 *m_1c;  // +0x1c, 3 fn
    Unk_DllField_struct_000881A4 m_20;  // +0x20, destroyed by the destructor
    u32 m_78;  // +0x78, 2 fn
    u32 m_7c;  // +0x7c, 1 fn
    u32 m_80;  // +0x80, 1 fn
    Unk_DllField_Msg_0005C034 m_84;  // +0x84, valid when m_90 is set
    u8 m_90;  // +0x90, 1 fn
    s8 m_91;  // +0x91, 1 fn
    u8 m_92;  // +0x92, 1 fn
    u8 unk_93[0x1];
    FieldClamp *m_94;  // +0x94, 2 fn
    u32 m_98;  // +0x98, 2 fn
    Unk_main_vtable_005DE3BC **m_9c;  // +0x9c, m_98 strings of 0x100 characters (made by 0x0002C7E0)
};

// 32-bit layout: 0xa0 bytes (allocation sites 0x0001F41C, 0x0007E7C0)
#endif
