#ifndef INCLUDE_UNK_DLLCONFIG_VTABLE_00004618_H
#define INCLUDE_UNK_DLLCONFIG_VTABLE_00004618_H

#include "types.h"
#include "DllConfig/Unk_DllConfig_vtable_0000463C.h"
#include "Unk_main_vtable_005DD480.h"
#include "Unk_main_LytUtil.h"

// Unk_DllConfig_vtable_00004618 (module DllConfig, as-rev2 vtable): generated from the code of its 3 vtable slots and its constructor/destructor.
// Offsets are the game's; names and types are guesses from access widths, pointer use and vtable calls.

// Polymorphic helper object reached through members of Unk_DllConfig_vtable_00004618: only the slot offsets seen called are known
// (members typed with it are assumed to share one base class).
struct Unk_DllConfig_vtable_00004618_Poly {
    virtual ~Unk_DllConfig_vtable_00004618_Poly();
};

class Unk_DllConfig_vtable_00004618 : public Unk_DllConfig_vtable_0000463C, public Unk_main_vtable_005DD480, public app::util::LytUtil {  // g6t1200: hand-edited bases
public:
    Unk_DllConfig_vtable_00004618();  // constructor, DllConfig:00002DD0
    virtual ~Unk_DllConfig_vtable_00004618();  // slots 0,1 (D1,D0), DllConfig:00002FBC
    virtual void vf2();  // slot 2, DllConfig:00002D78
    Unk_DllConfig_vtable_00004618_Poly *m_24;  // +0x24, 3 fn, slots called: 0x4
    u8 unk_28[0x4];
    Unk_DllConfig_vtable_00004618_Poly *m_2c;  // +0x2c, 2 fn, slots called: 0x4
};

// 32-bit build: the object is at least 0x30 bytes (highest member seen).
#endif
