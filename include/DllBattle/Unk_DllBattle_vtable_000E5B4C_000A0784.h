#ifndef DLLBATTLE_UNK_DLLBATTLE_VTABLE_000E5B4C_000A0784_H
#define DLLBATTLE_UNK_DLLBATTLE_VTABLE_000E5B4C_000A0784_H
#include "types.h"
#include "Vec3.h"

struct BtlCursorView;

struct BtlCursorPane {
    u8 unk_0[0xB7];
    u8 m_b7;
};

class BtlCursorArc {
public:
    virtual void vf0();
    virtual void vf1();
};

// module DllBattle; vtable of 2 slots
// RTTI: btl::app::BattleCursor
class Unk_DllBattle_vtable_000E5B4C_000A0784 {
public:
    Unk_DllBattle_vtable_000E5B4C_000A0784(void *mgr) : m_4(0), m_8(mgr), m_c(0), m_10(0) {}
    virtual void vf0();  // slot 0
    virtual void vf1();  // slot 1

    s32 m_4;
    void *m_8;
    BtlCursorView *m_c;
    u32 m_10;
};

struct BtlCursorXform {
    Vec3 pos;
    f32 scaleX;
    f32 scaleY;
    Vec3 rot;
    u32 unk_20;
};

struct BtlCursorSrc {
    BtlCursorSrc(const BtlCursorXform *x) : xform(x), num(1), unk_8(0), unk_c(0) {}

    const BtlCursorXform *xform;
    s32 num;
    s32 unk_8;
    s32 unk_c;
};

struct BtlCursorWork {
    s8 m_0;
    u8 m_1;
    void *m_4;
    void *m_8;
    Unk_DllBattle_vtable_000E5B4C_000A0784 *m_c;
    u32 unk_10;
    u32 unk_14;
    s32 m_18;
    s32 m_1c;
};

#endif
