#ifndef INCLUDE_UNK_DLLWAZAOBOE_VTABLE_00007994_H
#define INCLUDE_UNK_DLLWAZAOBOE_VTABLE_00007994_H

#include "types.h"
#include "Unk_main_LytUtil.h"
#include "HeapNew.h"
#include "main/Unk_Ribbon_0034903C.h"
#include "DllWazaOboe/Unk_DllWazaOboe_vtable_000079F0.h"

// Unk_DllWazaOboe_vtable_00007994 (module DllWazaOboe, as-rev2 vtable): generated from the code of its 4 vtable slots and its constructor/destructor.
// Offsets are the game's; names and types are guesses from access widths, pointer use and vtable calls.

class Unk_DllWazaOboe_vtable_00007994 : public Unk_DllWazaOboe_vtable_000079F0, public app::util::LytUtil {
public:
    // DllWazaOboe:000022C8; the first five go to the Base
    Unk_DllWazaOboe_vtable_00007994(Unk_main_Heap *heap, u32 a2, u32 a3, u32 a4, void *res, u32 a6);
    virtual ~Unk_DllWazaOboe_vtable_00007994();  // slots 0,1 (D1,D0), DllWazaOboe:00002554
    virtual void vf2();  // slot 2, DllWazaOboe:000022AC
    virtual void vf3();  // slot 3, DllWazaOboe:00002258
    void *m_24;  // +0x24, handle
    u32 m_28;  // +0x28, handle
    u32 m_2c[6];  // +0x2c, handles released by the destructor
    u32 m_44;  // +0x44, the constructor's last argument
    Unk_Ribbon_0034903C m_48;  // +0x48, the chart of the five conditions
};

// 32-bit build: the object is at least 0x2c bytes (highest member seen).
#endif
