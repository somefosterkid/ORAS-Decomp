#ifndef INCLUDE_DLLFIELD_UNK_DLLFIELD_SEQARGS_000966F4_H
#define INCLUDE_DLLFIELD_UNK_DLLFIELD_SEQARGS_000966F4_H
#include "types.h"
// The argument blocks of the sequence steps DllField 000966F4, 000970C0, 00097290 and 0009732C: a data block and the
// flag / work ids the step writes. Each step has its own data block; only the offsets are the game's.
// the string buffer a step owns (deleted through slot 1)
struct Unk_StrBuf_00139A34 {
    virtual ~Unk_StrBuf_00139A34();
};
struct Unk_DllField_SeqData_000966F4 {
    u8 m_0;
    u8 m_1;
};
struct Unk_DllField_SeqArgs_000966F4 {
    u8 unk_0[4];
    Unk_DllField_SeqData_000966F4 *m_4;
    void *m_8;
    u16 m_c;
};
struct Unk_DllField_SeqData_00051AA0 {
    u8 unk_0[0x40];
    u16 m_40;
    u16 m_42;
};
struct Unk_DllField_SeqArgs_00051AA0 {
    u8 unk_0[4];
    Unk_DllField_SeqData_00051AA0 *m_4;
    u8 unk_8[4];
    u16 m_c;
    u16 m_e;
};
struct Unk_DllField_SeqData_000970C0 {
    s8 m_0;
    s8 m_1;
    u16 m_2;
};
struct Unk_DllField_SeqArgs_000970C0 {
    u8 unk_0[4];
    Unk_DllField_SeqData_000970C0 *m_4;
    u8 unk_8[4];
    u16 m_c;
    u16 m_e;
    u16 m_10;
    u16 m_12;
};
struct Unk_DllField_SeqData_00097290 {
    u8 m_0;
    u8 unk_1[5];
    s8 m_6[6];
};
struct Unk_DllField_SeqArgs_00097290 {
    u8 unk_0[4];
    Unk_DllField_SeqData_00097290 *m_4;
    void *m_8;
    u16 m_c;
};
struct Unk_DllField_SeqStart_0009732C {
    u8 unk_0[0x50];
    s64 m_50;
};
struct Unk_DllField_SeqData_0009732C {
    u8 unk_0[0xc];
    class Unk_main_vtable_005DE89C *m_c;
    u8 unk_10[4];
    struct Unk_StrBuf_00139A34 *m_14;
    u8 unk_18[4];
    s8 m_1c;
};
struct Unk_DllField_SeqArgs_0009732C {
    Unk_DllField_SeqStart_0009732C *m_0;
    Unk_DllField_SeqData_0009732C *m_4;
    u8 unk_8[4];
    u16 m_c;
    u16 m_e;
};

#endif
