// g6t1200: hand-edited; typeinfer: generated from the code of the vtable slots, constructors and destructors (tools/g6/typeinfer.py); do not edit by hand, re-run the tool
#ifndef INCLUDE_UNK_DLLHEADING_VTABLE_00015280_H
#define INCLUDE_UNK_DLLHEADING_VTABLE_00015280_H

#include "types.h"
#include "Unk_main_LytUtil.h"
#include "Vec3.h"
#include "DllHeading/PartDraw.h"

// helper type of members only known by the vtable slots called through them (offsets only)
struct Unk_DllHeading_vtable_00015280_Poly {
    virtual ~Unk_DllHeading_vtable_00015280_Poly();
};

// module DllHeading; vtable of 2 slots
// RTTI: app::heading::BgDown
//   base app::util::LytUtil at +0x4
class Unk_DllHeading_vtable_00015280 : public app::util::LytUtil {  // g6t1200: hand-edited, the dtor runs the base dtor on this+4
public:
    Unk_DllHeading_vtable_00015280(Unk_main_LytUtil_Res* res);  // ctor DllHeading:00003298
    virtual ~Unk_DllHeading_vtable_00015280();  // slots 0,1
    Unk_main_LytUtil_Res * m_c;  // +0xc, 2 fn
    Unk_0014D580* m_10;  // +0x10, a handle released with sub_00139404
    u32 m_14;  // +0x14, 2 fn
    u8 unk_18[0x4];
    Vec3 m_1c;  // +0x1c, the position of pane 4 when a game starts (000075A4)
    u8 unk_28[0x4];
    Unk_DllHeading_vtable_00015280_Poly *m_2c;  // +0x2c, 2 fn, slots called 0x4
    Unk_DllHeading_vtable_00015280_Poly *m_30;  // +0x30, 2 fn, slots called 0x4
    s32 m_34;  // +0x34, -1 when a game starts
    s32 m_38;  // +0x38, the choice: 0 again, 1 end, 3 = none yet
    u8 m_3c;  // +0x3c
    u8 m_3d;  // +0x3d
    Unk_DllHeading_Core* Core() const { return static_cast<Unk_DllHeading_Core*>(m_c); }
    const Unk_DllHeading_Info* Info() const { return Core()->m_info; }
    void Draw() { Unk_DllHeading_DrawLower(m_10, m_c->m_10); }
};

// 32-bit layout: 0x40 bytes (the allocation in DllHeading:0000843C)
#endif
