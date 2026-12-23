#ifndef DLLBAG_UNK_SUB_DLLBAG_00002158_H
#define DLLBAG_UNK_SUB_DLLBAG_00002158_H
#include "types.h"
struct Unk_DllBag_00002158_Data {
    u8 m_0;
    u8 unk_1[0x33];
    void *m_34;
    u8 unk_38[4];
    void *m_3c;
};
struct Unk_DllBag_00002158_Part {
    Unk_DllBag_00002158_Data *m_0;
    u8 unk_4[0x28];
    u8 m_2c;
    u8 m_2d;
    u8 m_2e;
    u8 unk_2f;
    u16 m_30;
    u16 unk_32;
};
struct Unk_DllBag_00002158_Work {
    u8 unk_0[0x10];
    void *m_10;
};
struct Unk_DllBag_00002158_Arg0 {
    u8 unk_0[8];
    Unk_DllBag_00002158_Part m_8;
    u8 unk_3c[0x1c];
    Unk_DllBag_00002158_Work *m_58;
};
#endif
