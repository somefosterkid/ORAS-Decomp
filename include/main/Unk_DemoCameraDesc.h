#ifndef INCLUDE_MAIN_UNK_DEMOCAMERADESC_H
#define INCLUDE_MAIN_UNK_DEMOCAMERADESC_H

#include "types.h"
#include "Vec3.h"
#include <Vec2f.h>   // not main/Vec2f.h (nw::lyt), which sits beside this header

// g6t943: the 0x78-byte camera description the four demo modules (DllFieldDemo 0x1134, DllPorocCase 0x2008,
// DllSangoIntro 0xDF4, DllSangoStaffroll 0xD28) build on the stack, fill through code.bin 0x003940D4 (their import)
// and hand to the new camera's slot 12. The default constructor is inline (all four store the same defaults).
// Field names are guesses from the defaults (position 0,0,100, up 0,1,0, fovy 0.66 rad, aspect 5/3, near/far).
struct Unk_DemoCameraDesc {
    // Mem-initialised: the Vec3 members use the out-of-line Vec3Init constructor (it returns this, so the game addresses
    // the following members from r0: "add r0, r0, #0xc; vstmia", "sub r0, r0, #0x1c; vstr [r0, #0x28]").
    Unk_DemoCameraDesc()
        : m_00(1), m_position(0.0f, 0.0f, 100.0f), m_target(0.0f, 0.0f, 0.0f), m_up(0.0f, 1.0f, 0.0f), m_28(0.0f),
          m_2c(0.0f, 0.0f, 0.0f), m_38(0.0f), m_3c(0), m_fovy(0.6597344f), m_aspect(1.6666666f), m_48(240.0f),
          m_offset(), m_54(1.0f), m_58(10000.0f)
    {
        m_5c = 0;
        m_60 = 0;
        m_64 = 0;
        m_68 = 0;
        m_6c = 0;
        m_70 = 0;
        m_74 = 0;
    }

    u8 m_00;
    Vec3Init m_position;
    Vec3Init m_target;
    Vec3Init m_up;
    f32 m_28;
    Vec3Init m_2c;
    f32 m_38;
    u8 m_3c;
    f32 m_fovy;
    f32 m_aspect;
    f32 m_48;
    // zeroed as floats by the default constructor (an integer zero would be "str r7", the game has "vstr s16")
    struct Offset : public Vec2f {
        Offset() {
            x = 0.0f;
            y = 0.0f;
        }
    } m_offset;       // g6t1978: 0x00393FFC copies both words from a Vec2f argument
    f32 m_54;
    f32 m_58;
    u8 m_5c;
    u32 m_60;
    u32 m_64;
    u32 m_68;
    u32 m_6c;
    u32 m_70;
    u32 m_74;
};

// The second argument of the four camera setups: m_08 is the heap the camera is newed from, m_10 goes to its slot 12.
struct Unk_main_Heap;
struct Unk_DemoSetupArgs {
    u32 m_00;
    Unk_main_Heap* m_04;       // the heap of the scene setup (DllFieldDemo 0x84C)
    Unk_main_Heap* m_08;
    u32 m_0c;
    void *m_10;
};

#endif
