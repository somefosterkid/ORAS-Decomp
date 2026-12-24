// Layouts read by code.bin 0x002E8E24 (nw::gfx particle initializers; the names are unknown: named by the row's address).
#ifndef UNK_002E8E24_H
#define UNK_002E8E24_H

#include "types.h"
#include "MathTypes.h"
#include "nw_gfx_ResPtr.h"
#include "nw_ut_Flag_g6t897.h"

// the vertex streams of a particle set: a double buffer per attribute, m_D0 selects the side
struct Unk_002E8E24_Streams {
    u8 pad_0[0xC8];
    s32 m_C8;  // capacity
    s32 m_CC;  // particles in use
    s8 m_D0;
    u8 m_D1[19];  // attribute in use
    void *m_E4[16][2];
    u8 pad_164[0x40];
    u16 m_1A4;  // lowest index used
    u16 m_1A6;  // highest index used

    void *Get(s32 kind) const
    {
        if (!m_D1[kind]) {
            return 0;
        }
        return m_E4[kind][m_D0 != 0];
    }
    // the same stream with the side picked in a variable of its own
    void *GetSide(s32 kind) const
    {
        s32 side = 0;
        if (!m_D1[kind]) {
            return 0;
        }
        if (m_D0) {
            side = 1;
        }
        return m_E4[kind][side];
    }
};

// parameters of one initializer
struct Unk_002E8E24_Param {
    u8 pad_0[5];
    u8 m_5;  // in use
    u8 pad_6[6];
    f32 m_C;
    f32 m_10;
    f32 m_14;
    f32 m_18;
    f32 m_1C;

    bool IsValid() const { return m_5 != 0; }
};

struct Unk_002E8E24_Entry {
    u32 m_0;
    Unk_002E8E24_Param *m_4;
    u32 m_8;
    u32 m_C;  // initializer kind (one bit)
    void *m_10;
    void *m_14;
};

// base of the object at +8: m_0 holds its type bits
struct Unk_002E8E24_Node {
    u32 m_0;
};

struct Unk_002E8E24_Order {
    u8 pad_0[4];
    u8 m_4;  // fill forwards
};

// accessor object around the order resource (0 = none given)
struct Unk_002E8E24_OrderRef {
    const Unk_002E8E24_Order *m_Ptr;

    explicit Unk_002E8E24_OrderRef(const Unk_002E8E24_Order *ptr) : m_Ptr(ptr) {}
    bool IsValid() const { return m_Ptr != 0; }
    bool IsForward() const { return m_Ptr->m_4 != 0; }
};

struct Unk_002E8E24_Emitter : public Unk_002E8E24_Node {
    u8 pad_4[0x40];
    nw::gfx::ResPtr<Unk_002E8E24_Order> m_44;
    u8 pad_48[8];
    u8 m_50;  // ignores the model matrix
    u8 m_51;
    u8 m_52;  // inherits the parent's velocity
};

struct Unk_002E8E24_Model {
    u8 pad_0[0x8C];
    Mtx34 m_8C;
    u8 pad_BC[0x198];
    f32 m_254;  // time
};

struct Unk_002E8E24_Object {
    u8 pad_0[8];
    Unk_002E8E24_Node *m_8;
    Unk_002E8E24_Model *m_C;
    u8 pad_10[0x3C];
    Unk_002E8E24_Streams *m_4C;
    u32 m_50;  // random seed
    u32 m_54;
    Unk_002E8E24_Entry *m_58;
    Unk_002E8E24_Entry *m_5C;

    Unk_002E8E24_Emitter *GetEmitter() const
    {
        Unk_002E8E24_Node *node = m_8;
        if (node && !nw::ut::CheckFlag<u32>(node->m_0, 0x40000001)) {
            node = 0;
        }
        return static_cast<Unk_002E8E24_Emitter *>(node);
    }
};

#endif
