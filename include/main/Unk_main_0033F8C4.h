#ifndef UNK_MAIN_0033F8C4_H
#define UNK_MAIN_0033F8C4_H
// The object sub_0033F8C4 steps: when the sound/effect object at +0x134 has finished, it starts the next one.
#include "types.h"
#include "Unk_Key16_0016BD7C.h"
#include "MathTypes.h"

struct Unk_main_0033F8C4_Flag {
    u8 m_0[0x2D];
    u8 m_2D;
    void Set2D(bool v);
};
struct Unk_main_0033F8C4_Owner : Unk_main_0033F8C4_Flag {
    u8 m_2E[0x2E];
    struct Unk_main_0033F8C4_Src* m_5C;
    u8 m_60[0x1094 - 0x60];
    Unk_main_0033F8C4_Flag* m_1094;
};
struct Unk_main_0033F8C4_Src {
    u8 m_0[0x28];
    u32 m_28;
    u32 m_2C;
    u32 m_30;
};
// What sub_0036A894 builds an object from.
struct Unk_main_0033F8C4_Desc {
    u32 m_0;
    u32 m_4;
    u32 m_8;
    u32 m_C;
    u8 m_10;
    u8 m_11[7];
    Vec4 m_18;
    u32 m_28;
    u8 m_2C;
    u8 m_2D;
    u8 m_2E;
};
struct Unk_main_0033F8C4_Init {
    u32 m_0;
    u32 m_4;
    Vec4 m_8;
    u8 m_18[8];
    u32 m_20;
    u8 m_24;
    void Set20(u32 v);
};
struct Unk_main_0033F8C4_Player {
    u8 m_0[0x354];
    u8 m_354;
    u8 m_355[0xE130 - 0x355];
    u8 m_E130;
};
struct Unk_main_0033F8C4_Sys1E4 {
    u8 m_0[8];
    s32 m_8;
    void Set8(s32 v);
};
struct Unk_main_0033F8C4_Sys1A4;
struct Unk_main_0033F8C4_Sys {
    u8 m_0[0x1A4];
    Unk_main_0033F8C4_Sys1A4* m_1A4;
    u8 m_1A8[0x1E4 - 0x1A8];
    Unk_main_0033F8C4_Sys1E4* m_1E4;
};
struct Unk_main_0033F8C4_Work {
    u8 m_0[0x1C];
    Unk_main_0033F8C4_Sys* m_1C;
    u8 m_20[0x68 - 0x20];
    u8 m_68;
};
struct Unk_main_0033F8C4_Ctx {
    u8 m_0[0x14];
    Unk_main_0033F8C4_Work* m_14;
};
class Unk_main_0033F8C4_Obj {
public:
    virtual void v0();
    virtual void v4();
    virtual void v8(Unk_main_0033F8C4_Ctx* ctx);
};
struct Unk_main_0033F8C4 {
    u32 m_0;
    Unk_main_0033F8C4_Obj* m_4;
    Unk_main_0033F8C4_Desc m_8;
    u8 m_38[8];
    Unk_main_0033F8C4_Ctx* m_40;
    u8 m_44[8];
    u32 m_4C;
    u8 m_50[0x130 - 0x50];
    u32 m_130;
    Unk_main_0033F8C4_Player* m_134;
    u8 m_138;
    Unk_main_0033F8C4_Owner* m_13C;
    u8 m_140[0x158 - 0x140];
    Unk_main_0033F8C4_Init* m_158;
    u8 m_15C;
    u8 m_15D[7];
    u8 m_164;
    u8 m_165[0x170 - 0x165];
    u8 m_170;
};
#endif
