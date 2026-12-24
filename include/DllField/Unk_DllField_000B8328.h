#ifndef UNK_DLLFIELD_000B8328_H
#define UNK_DLLFIELD_000B8328_H
// The DllField object DllField:0x000B8328 hands an incoming request to (only the members read there).
#include "types.h"
#include "Unk_Key16_0016BD7C.h"

class Unk_DllField_000B8328_Obj {
public:
    virtual void v0();
    virtual void v4();
    virtual void v8(u32 ctx);
};
struct Unk_DllField_000B8328_Req;
struct Unk_DllField_000B8328_Data {
    u8 m_0[0x18];
    u32 m_18;
};
struct Unk_DllField_000B8328_Owner {
    u8 m_0[0x38];
    u32 m_38;
};
struct Unk_DllField_000B8328_Queue;
struct Unk_DllField_000B8328 {
    u8 m_0[8];
    u8 m_8[0x10];
    Unk_DllField_000B8328_Owner* m_18;
    u32 m_1C;
    u8 m_20[0x2C - 0x20];
    u32 m_2C;
    u8 m_30[0x10];
    u8 m_40;
    u8 m_41[7];
    u32 m_48;
    u32 m_4C;
    u8 m_50[4];
    u32 m_54;
    u32 m_58;
    Unk_DllField_000B8328_Obj* m_5C;
    u32 m_60;
    u32 m_64;
    u32 m_68;
    u32 m_6C;
    u8 m_70;
    u8 m_71[0x88 - 0x71];
    u32 m_88;
    u8 m_8C;
    u8 m_8D;
    u8 m_8E;
    u8 m_8F[0xA0 - 0x8F];
    u8 m_A0;
    u8 m_A1;
    u8 m_A2;
};
#endif
