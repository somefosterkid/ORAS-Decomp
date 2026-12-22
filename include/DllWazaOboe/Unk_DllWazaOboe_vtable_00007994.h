#ifndef INCLUDE_UNK_DLLWAZAOBOE_VTABLE_00007994_H
#define INCLUDE_UNK_DLLWAZAOBOE_VTABLE_00007994_H

#include "types.h"
#include "Unk_main_LytUtil.h"
#include "Unk_main_Part349BE8.h"
#include "DllWazaOboe/Unk_DllWazaOboe_vtable_000079F0.h"

// Unk_DllWazaOboe_vtable_00007994 (module DllWazaOboe, as-rev2 vtable): generated from the code of its 4 vtable slots and its constructor/destructor.
// Offsets are the game's; names and types are guesses from access widths, pointer use and vtable calls.

class Unk_DllWazaOboe_vtable_00007994 : public Unk_DllWazaOboe_vtable_000079F0, public Unk_main_LytUtil {
public:
    Unk_DllWazaOboe_vtable_00007994();  // constructor, DllWazaOboe:000022C8
    virtual ~Unk_DllWazaOboe_vtable_00007994();  // slots 0,1 (D1,D0), DllWazaOboe:00002554
    virtual void vf2();  // slot 2, DllWazaOboe:000022AC
    virtual void vf3();  // slot 3, DllWazaOboe:00002258
    void *m_24;  // +0x24, handle
    u32 m_28;  // +0x28, handle
    u32 m_2c[6];  // +0x2c, handles released by the destructor
    u8 unk_44[0x4];
    Unk_main_Part349BE8 m_48;  // +0x48, destroyed by code.bin:00349BE8
};

// 32-bit build: the object is at least 0x2c bytes (highest member seen).
#endif
