// g6t1200: hand-edited; typeinfer: generated from the code of the vtable slots, constructors and destructors (tools/g6/typeinfer.py); do not edit by hand, re-run the tool
#ifndef INCLUDE_UNK_DLLCONFIG_VTABLE_000045E4_H
#define INCLUDE_UNK_DLLCONFIG_VTABLE_000045E4_H

#include "types.h"
#include "Unk_main_LytUtil.h"
#include "DllConfig/Unk_DllConfig_vtable_00004608.h"
#include "DllConfig/Unk_DllConfig_vtable_0000463C.h"
#include "Unk_main_vtable_005DD470.h"
struct Unk_DllConfig_vtable_000045E4_18;


// module DllConfig; vtable of 3 slots
// RTTI: ...::SettingList
//   base app::config::IDrawer at +0x0 (Unk_DllConfig_vtable_0000463C)
//   base app::util::LytUtil at +0x8
//   base app::util::Controller at +0x10 (Unk_main_vtable_005DD470)
class Unk_DllConfig_vtable_000045E4 : public Unk_DllConfig_vtable_0000463C, public app::util::LytUtil, public Unk_main_vtable_005DD470 {  // g6t1200: hand-edited bases
public:
    typedef bool (Unk_DllConfig_vtable_000045E4::*Callback)();

    Unk_DllConfig_vtable_000045E4(Unk_DllConfig_vtable_000045E4_18 *owner);  // DllConfig:0000140C
    virtual ~Unk_DllConfig_vtable_000045E4();  // slots 0,1
    virtual void vf2();  // slot 2
    Unk_DllConfig_vtable_000045E4_18 *m_18;  // +0x18, 1 fn
    Unk_DllConfig_vtable_00004608 *m_1c;  // +0x1c, 3 fn, slots called 0x4
    u8 m_20;  // +0x20
    Callback m_24;  // +0x24, none at first
    u8 m_2c;  // +0x2c
    u8 m_2d;  // +0x2d
};

// 32-bit layout: at least 0x20 bytes (highest member seen); allocation sites disagree or are absent
#endif
