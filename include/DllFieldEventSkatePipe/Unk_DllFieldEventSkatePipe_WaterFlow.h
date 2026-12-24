#ifndef INCLUDE_DLLFIELDEVENTSKATEPIPE_WATERFLOW_H
#define INCLUDE_DLLFIELDEVENTSKATEPIPE_WATERFLOW_H

#include "types.h"
#include "Vec3.h"
#include "DllField/Unk_DllField_0008ADEC.h"

// Objects seen from DllFieldEventSkatePipe:0x0000071C (RTTI of the owner: field::EventWaterFlow). Names are guesses.
struct Unk_main_Heap;
struct Unk_SkatePipe_EventMgr;
struct Unk_SkatePipe_Table;
struct Unk_SkatePipe_Entry;

struct Unk_SkatePipe_Owner {
    u8 m_00[0x18];
    Unk_SkatePipe_EventMgr *m_18;
};
struct Unk_SkatePipe_World {
    u8 m_00[0x60];
    Unk_SkatePipe_Owner *m_60;
};
struct Unk_SkatePipe_Event {
    u32 *m_vtable;
    u8 m_04[0x14];
    u32 m_18;
    u8 m_1C[0xC];
};
struct Unk_SkatePipe_Words4 {
    u32 m_w[4];
};
// 0x2c-byte record copied from the actor's attribute block
struct Unk_SkatePipe_Attr {
    u16 m_0;
    union {
        Vec3 m_4;
        Unk_SkatePipe_Words4 m_4w;
    };
    Vec3 m_14;
    Vec3 m_20;
    Unk_SkatePipe_Attr(const Unk_SkatePipe_Attr &o)
    {
        m_0 = o.m_0;
        m_4 = o.m_4;
        m_4w = o.m_4w;
        m_14 = o.m_14;
        m_20 = o.m_20;
    }
};
struct Unk_SkatePipe_Setup {
    u8 m_00[0x38];
};
struct Unk_SkatePipe_Triple {
    u32 m_0;
    u32 m_4;
    u32 m_8;
    Unk_SkatePipe_Triple() {}
    Unk_SkatePipe_Triple(u32 v) : m_0(v), m_4(v), m_8(v) {}
};
struct Unk_SkatePipe_Request {
    u16 m_0;
    u8 m_2;
    u8 m_3;
};
struct Unk_SkatePipe_WaterFlow {
    u8 m_00[0x18];
    Unk_SkatePipe_World *m_18;
    u8 m_1C[4];
    Unk_DllField_0008ACC0_Obj *m_20;
    u8 m_24[6];
    u16 m_2A;
    u8 m_2C;
    u8 m_2D;
    u8 m_2E;
    u8 m_2F;
    u8 m_30[4];
    u32 m_34;
    s32 m_38;
    u8 m_3C;
    u8 m_3D;
    Unk_SkatePipe_Request m_3E;
    u8 m_42;
};

#endif
