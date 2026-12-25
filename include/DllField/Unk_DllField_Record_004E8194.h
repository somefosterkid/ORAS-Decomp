// The 16-byte record DllField:000019F0 (code.bin 0x004E8194) fills for an index; fields read by 0x0005FBC8. Names guessed.
#ifndef INCLUDE_DLLFIELD_UNK_DLLFIELD_RECORD_004E8194_H
#define INCLUDE_DLLFIELD_UNK_DLLFIELD_RECORD_004E8194_H
#include "types.h"
struct Unk_DllField_Record_004E8194 {
    u8 m_0;
    u8 unk_1[3];
    u16 m_4;
    u16 m_6;
    u8 unk_8[8];
};
// the chain 0x0005FBC8 walks from the field context to the table it looks the index up in
struct Unk_DllField_Table_004E8194;
struct Unk_DllField_Work_004E8194 {
    u8 unk_0[0x19ddc];
    u8 m_19ddc;                  // first byte of the table object
};
struct Unk_DllField_Holder_004E8194 {
    Unk_DllField_Work_004E8194 *m_0;
};
struct Unk_DllField_System_004E8194 {
    u8 unk_0[0x1c];
    Unk_DllField_Holder_004E8194 *m_1c;
};
struct Unk_DllField_Context_004E8194 {
    u8 unk_0[0xc];
    Unk_DllField_System_004E8194 *m_c;
};
struct Unk_DllField_Args_0005FBC8 {
    u32 unk_0;
    u32 m_4;
};
#endif
