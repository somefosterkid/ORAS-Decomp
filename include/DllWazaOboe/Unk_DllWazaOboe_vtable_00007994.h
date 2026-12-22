#ifndef INCLUDE_UNK_DLLWAZAOBOE_VTABLE_00007994_H
#define INCLUDE_UNK_DLLWAZAOBOE_VTABLE_00007994_H

#include "types.h"
#include "DllWazaOboe/Unk_DllWazaOboe_vtable_000079F0.h"
#include "Unk_main_LytUtil.h"
#include "Unk_main_Part349BE8.h"

// Unk_DllWazaOboe_vtable_00007994 (module DllWazaOboe, as-rev2 vtable): generated from the code of its 4 vtable slots and its constructor/destructor.
// Offsets are the game's; names and types are guesses from access widths, pointer use and vtable calls.

class Unk_DllWazaOboe_vtable_00007994 : public Unk_DllWazaOboe_vtable_000079F0, public Unk_main_LytUtil {  // g6t1200: hand-edited, LytUtil at +0x1c
public:
    Unk_DllWazaOboe_vtable_00007994();  // constructor, DllWazaOboe:000022C8
    virtual ~Unk_DllWazaOboe_vtable_00007994();  // slots 0,1 (D1,D0), DllWazaOboe:00002554
    virtual void vf2();  // slot 2, DllWazaOboe:000022AC
    virtual void vf3();  // slot 3, DllWazaOboe:00002258
    u32 m_24;  // +0x24, 4 fn
    u32 m_28;  // +0x28, 2 fn
    u32 m_2c[6];  // +0x2c
    u8 unk_44[0x4];
    Unk_main_Part349BE8 m_48;  // +0x48
};

// 32-bit build: the object is at least 0x2c bytes (highest member seen).
#endif
