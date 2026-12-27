#ifndef INCLUDE_UNK_DLLHOLOGRAMMAIL_VTABLE_0000F370_H
#define INCLUDE_UNK_DLLHOLOGRAMMAIL_VTABLE_0000F370_H

#include "types.h"
#include "iface/Unk_iface_app_hologrammail_NetworkParentViewListener.h"

// Unk_DllHologramMail_vtable_0000F370 (module DllHologramMail, as-rev2 vtable): generated from the code of its 10 vtable slots and its constructor/destructor.
// Offsets are the game's; names and types are guesses from access widths, pointer use and vtable calls.

struct Unk_main_Heap;
struct Unk_DllHologramMail_MailWork;

extern "C" void *sub_DllHologramMail_000001A8(u32 size, Unk_main_Heap *heap);

// the object DllHologramMail:000089EC allocates (0x14 bytes, built inline there)
class Unk_DllHologramMail_vtable_0000F370 : public Unk_iface_app_hologrammail_NetworkParentViewListener {
public:
    static void *operator new(__SIZE_TYPE__ size, Unk_main_Heap *heap) throw() { return sub_DllHologramMail_000001A8(size, heap); }
    Unk_DllHologramMail_vtable_0000F370(Unk_DllHologramMail_MailWork *a8, void *aC, s16 a12) : m_4(0), m_8(a8), m_C(aC), m_10(0), m_12(a12) {}
    virtual void vf0(u32 a1);  // slot 0, DllHologramMail:0000BB38; parameters: lower bound from its code
    virtual void vf1();  // slot 1, DllHologramMail:00008F48
    virtual void vf2();  // slot 2, DllHologramMail:0000BC00
    virtual void vf3();  // slot 3, DllHologramMail:0000BD24
    virtual void vf4();  // slot 4, DllHologramMail:00008F50
    virtual void vf5();  // slot 5, DllHologramMail:00008F4C
    virtual void vf6();  // slot 6, DllHologramMail:00008F58
    virtual void vf7();  // slot 7, DllHologramMail:0000BC24
    virtual ~Unk_DllHologramMail_vtable_0000F370();  // slots 8,9

    u32 m_4;
    Unk_DllHologramMail_MailWork *m_8;
    void *m_C;
    u8 m_10;
    s16 m_12;
};

// the object DllHologramMail:000089EC works on. Names unknown.
struct Unk_DllHologramMail_89EC_Source {
    u8 unk_0[0x14];
    void *m_14;
};

struct Unk_DllHologramMail_89EC_Self {
    u8 unk_0[0x1C];
    Unk_DllHologramMail_89EC_Source *m_1C;
    Unk_DllHologramMail_MailWork *m_20;
    u8 unk_24[0x6];
    u8 m_2A;
    u8 unk_2B[0x5];
    u32 m_30;
    Unk_main_Heap *m_34;
    u8 unk_38[0x10];
    Unk_DllHologramMail_vtable_0000F370 *m_48;
};

extern "C" s32 sub_DllHologramMail_0000B990(Unk_DllHologramMail_vtable_0000F370 *obj, void *arg);

#endif
