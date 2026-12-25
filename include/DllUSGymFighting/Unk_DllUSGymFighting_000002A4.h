#ifndef INCLUDE_DLLUSGYMFIGHTING_UNK_DLLUSGYMFIGHTING_000002A4_H
#define INCLUDE_DLLUSGYMFIGHTING_UNK_DLLUSGYMFIGHTING_000002A4_H
#include "types.h"

struct Unk_DllUSGymFighting_000002A4_Pos {
    Unk_DllUSGymFighting_000002A4_Pos(const Unk_DllUSGymFighting_000002A4_Pos &o) : x(o.x), y(o.y) {}
    Unk_DllUSGymFighting_000002A4_Pos &operator=(const Unk_DllUSGymFighting_000002A4_Pos &o) {
        x = o.x;
        y = o.y;
        return *this;
    }
    f32 x;
    f32 y;
};

// m_flags: type in the low byte, model index in the second byte
struct Unk_DllUSGymFighting_000002A4_State {
    u32 m_flags;
    Unk_DllUSGymFighting_000002A4_Pos m_pos;
};

class Unk_DllUSGymFighting_000002A4_Model {
public:
    virtual void v_00();
    virtual void v_04();
    virtual void v_08();
    virtual void v_0C();
    virtual void v_10();
    virtual void v_14();
    virtual void v_18();
    virtual void v_1C();
    virtual void v_20();
    virtual void v_24();
    virtual void v_28();
    virtual void v_2C();
    virtual void v_30();
    virtual void v_34();
    virtual void v_38();
    virtual void v_3C();
    virtual void v_40();
    virtual void v_44();
    virtual void v_48();
    virtual void v_4C();
    virtual void v_50();
    virtual void v_54();
    virtual void v_58();
    virtual void v_5C();
    virtual void v_60();
    virtual void v_64();
    virtual void v_68();
    virtual void v_6C();
    virtual void v_70();
    virtual void v_74();
    virtual void v_78();
    virtual void v_7C();
    virtual void v_80();
    virtual void v_84();
    virtual void v_88();
    virtual void v_8C();
    virtual void v_90();
    virtual void v_94();
    virtual void v_98();
    virtual void v_9C();
    virtual void v_A0();
    virtual void v_A4();
    virtual void v_A8();
    virtual void v_AC();
    virtual void v_B0();
    virtual void v_B4();
    virtual void v_B8();
    virtual void v_BC();
    virtual void v_C0();
    virtual void v_C4();
    virtual void v_C8();
    virtual void v_CC(f32 frame, s32 slot);
    virtual f32 v_D0(s32 slot);
    virtual void v_D4(f32 rate, s32 slot);
};

struct Unk_DllUSGymFighting_000002A4_Gym {
    u8 pad_0[0x10];
    Unk_DllUSGymFighting_000002A4_State *m_10;
    u8 pad_14[0x100];
    Unk_DllUSGymFighting_000002A4_Model *m_114[1];

    Unk_DllUSGymFighting_000002A4_Model *Model(u32 i) { return m_114[i]; }
};

struct Unk_DllUSGymFighting_000002A4_Event {
    u8 pad_0[0x18];
    Unk_DllUSGymFighting_000002A4_Gym *m_18;
    u8 m_1C;
    s32 m_20;
};

extern "C" void sub_DllUSGymFighting_00000180(u32 id, s32 a, s32 b, s32 c);
extern "C" s32 sub_DllUSGymFighting_00000188(u32 id, s32 a);
#endif
