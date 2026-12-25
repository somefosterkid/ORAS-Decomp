#ifndef INCLUDE_UNK_DLLFIELD_SRCHOLDER_H
#define INCLUDE_UNK_DLLFIELD_SRCHOLDER_H

#include "types.h"
#include "DllField/Unk_0008461C_Src.h"

// object returned by sub_DllField_00084634(obj, 8): only the Unk_0008461C_Src sub-object at +0x30 is read
struct Unk_DllField_SrcHolder {
    u32 m_0;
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
    Unk_0008461C_Src m_30;
    u8 unk_pad[0xB4 - 0x30 - sizeof(Unk_0008461C_Src)];
    Unk_DllField_SrcHolder *m_b4;   // DllField 00084114: the holder whose position is read
};

#endif
