#ifndef INCLUDE_MAIN_UNK_SUB_MAIN_00416908_H
#define INCLUDE_MAIN_UNK_SUB_MAIN_00416908_H
#include "types.h"
#include "main/Unk_sub_main_00410C78_Arg0.h"
// Layouts of sub_main_00416908: only the offsets are the game's.
struct Unk_416908_Pair {
    s32 m_0;
    s32 m_4;
};
struct Unk_416908_Info {
    u8 unk_0[4];
    s32 m_4;
    u8 unk_8[8];
    s32 m_10;
    u16 m_14;
    u16 m_16;
    s32 m_18[4];
};
struct Unk_416908_Request {
    u8 unk_0[4];
    Unk_416908_Pair m_4;
    Unk_416908_Info *m_c;
    u8 unk_10[4];
    s32 m_14;
    u8 m_18;
    u8 m_19;
    u8 unk_1a[2];
    s32 m_1c;
    s32 m_20;
    s32 m_24;
    s32 m_28;
    u8 m_2c;
    u8 unk_2d[7];
    wchar_t *m_34;
};
struct Unk_416908_Buf {
    s32 m_0[2];
};
struct Unk_416908_Saver {
    u8 unk_0[4];
    u8 m_4;
    u8 unk_5[3];
    s32 m_8;
    u8 unk_c[0x14];
    Unk_sub_main_00410C78_Arg0 m_20;
    u8 unk_28[8];
    Unk_416908_Buf *m_30;
    u8 unk_34[0x45];
    s8 m_79;
    u8 m_7a;
    u8 unk_7b[0x15];
    s32 m_90;
    u8 unk_94[4];
    s32 m_98;
    u8 unk_9c[4];
};
struct Unk_416908_Record {
    Unk_sub_main_00410C78_Arg0 m_0;
    s32 m_8;
    u8 m_c;
    u8 m_d;
    u8 m_e;
    u8 unk_f[0x11];
    u8 m_20;
    u8 unk_21[0x57];
};
class Unk_416908_Net {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual s32 v4();
};
struct Unk_416908_Owner;
#endif
