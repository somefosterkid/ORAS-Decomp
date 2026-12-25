#ifndef DLLFIELD_UNK_DLLFIELD_BATCH_G6T5024_H
#define DLLFIELD_UNK_DLLFIELD_BATCH_G6T5024_H
#include "types.h"
#include "main/Unk_Params48E51C.h"
struct Unk_DllField_struct_0009E764;
struct Unk_DllField_struct_0009E764_34;

// DllField 0x00097AEC, argument 1
struct Unk_DllField_Args_00097AEC {
    u32 unk_0;
    s32 m_4;
    s32 m_8;
    s32 m_c;
    s32 m_10;
};
// DllField 0x0009B294: the 0x12-byte source record
struct Unk_DllField_Src_0009B294 {
    s32 m_0;
    union {
        s32 m_4;
        u8 m_4_level;  // the low byte, read alone
    };
    s32 m_8;
    s32 m_c;
    u16 m_10;
};
// DllField 0x0009B294: the object it is copied into
struct Unk_DllField_Dst_0009B294 {
    s32 m_0;
    s32 m_4;
    s32 m_8;
    s32 m_c;
    u16 m_10;
    u8 unk_12[0x5a];
    s32 m_6c;
    s32 m_70;
    s32 m_74;
    u8 unk_78[0x12];
    s8 m_8a;
    u8 unk_8b[0x9];
    u8 m_94;
    u8 unk_95[0xb];
    s32 m_a0;
};

// DllField 0x0009CED4
struct Unk_DllField_Owner_0009CED4;
struct Unk_DllField_Work_0009CED4;
struct Unk_DllField_Holder_0009CED4 {
    u8 unk_0[0x30];
    Unk_Owner48E51C *m_30;
};
struct Unk_DllField_Owner_0009CED4 {
    u8 unk_0[0x60];
    Unk_DllField_Holder_0009CED4 *m_60;
    u8 unk_64[0x90];
    Unk_DllField_Work_0009CED4 *m_f4;
    u8 unk_f8[0x8];
    Unk_DllField_struct_0009E764 *m_100;
    u8 unk_104[0x7c];
    s32 m_180;
};
extern "C" s32 sub_DllField_00004B58(Unk_DllField_Work_0009CED4 *work);
extern "C" void sub_DllField_00004B60(Unk_Owner48E51C *sys, Unk_Params48E51C *params);
#endif
