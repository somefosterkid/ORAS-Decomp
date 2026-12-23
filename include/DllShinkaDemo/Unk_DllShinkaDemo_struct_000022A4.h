#ifndef UNK_DLLSHINKADEMO_STRUCT_000022A4_H
#define UNK_DLLSHINKADEMO_STRUCT_000022A4_H

#include "types.h"

struct Unk_DllShinkaDemo_struct_000022A4;

struct Unk_DllShinkaDemo_000022A4_Ctx {
    u32 unk_0;
    void *m_4;
    u32 m_8;
    u32 m_c;
    u32 m_10;
};

struct Unk_DllShinkaDemo_000022A4_Obj68 {
    u8 unk_0[0x68];
};

struct Unk_DllShinkaDemo_000022A4_Obj4C {
    u8 unk_0[0x4c];
};

struct Unk_DllShinkaDemo_000022A4_M1C {
    u8 unk_0[8];
    u32 m_8;
    u8 unk_c[0x2c];
    u32 m_38;
};

struct Unk_DllShinkaDemo_000022A4_Entry {
    u32 unk_0;
    u32 unk_4;
};

struct Unk_DllShinkaDemo_000022A4_Holder {
    u8 unk_0[8];
    Unk_DllShinkaDemo_000022A4_Entry *m_8;
};

struct Unk_DllShinkaDemo_000022A4_Global {
    u8 unk_0[0x1c];
    Unk_DllShinkaDemo_000022A4_Holder *m_1c;
};

typedef void (Unk_DllShinkaDemo_struct_000022A4::*Unk_DllShinkaDemo_000022A4_Fn)();

struct Unk_DllShinkaDemo_000022A4_Delegate {
    Unk_DllShinkaDemo_struct_000022A4 *m_obj;
    Unk_DllShinkaDemo_000022A4_Fn m_fn;
};

struct Unk_DllShinkaDemo_000022A4_Table {
    u8 unk_0[0xa0];
    Unk_DllShinkaDemo_000022A4_Fn m_a0;
    Unk_DllShinkaDemo_000022A4_Fn m_a8;
    Unk_DllShinkaDemo_000022A4_Fn m_b0;
};

struct Unk_DllShinkaDemo_000022A4_Sub {
    u8 unk_0[0x1f0];
    Unk_DllShinkaDemo_000022A4_Delegate m_1f0;
    Unk_DllShinkaDemo_000022A4_Delegate m_1fc;
    Unk_DllShinkaDemo_000022A4_Delegate m_208;
};

struct Unk_DllShinkaDemo_000022A4_Seq {
    u8 unk_0[0xc];
    Unk_DllShinkaDemo_000022A4_Sub *m_c;
    u8 unk_10[0x1828];
};

struct Unk_DllShinkaDemo_000022A4_Work {
    Unk_DllShinkaDemo_000022A4_Obj68 *m_0;
    s32 m_4;
    u32 m_8;
    u32 *m_c;
    s32 m_10;
    u8 unk_14[0xe4];
};

struct Unk_DllShinkaDemo_000022A4_Params {
    Unk_DllShinkaDemo_000022A4_Params()
        : m_0(0), m_4(0), m_8(0), m_c(0), m_10(0), m_14(0), m_18(0), m_1c(0),
          m_20(0), m_24(0), m_28(0), m_2c(0), m_30(0), m_34(0), m_38(0), m_3c(0) {}
    void *m_0;
    u32 m_4;
    u32 m_8;
    u32 m_c;
    u32 m_10;
    u32 m_14;
    u32 m_18;
    u32 m_1c;
    u32 m_20;
    u32 m_24;
    u32 m_28;
    u32 m_2c;
    u32 m_30;
    u32 m_34;
    u32 m_38;
    u32 m_3c;
};

struct Unk_DllShinkaDemo_struct_000022A4 {
    u32 unk_0;
    Unk_DllShinkaDemo_000022A4_Ctx *m_4;
    u32 m_8;
    u32 unk_c;
    u32 m_10;
    u32 unk_14;
    u32 m_18;
    Unk_DllShinkaDemo_000022A4_M1C *m_1c;
    Unk_DllShinkaDemo_000022A4_Obj4C *m_20;
    Unk_DllShinkaDemo_000022A4_Seq *m_24;
    u8 unk_28[0x10];
    Unk_DllShinkaDemo_000022A4_Obj68 *m_38;
    u8 unk_3c[8];
    u32 m_44;
    u32 m_48;
};

#endif
