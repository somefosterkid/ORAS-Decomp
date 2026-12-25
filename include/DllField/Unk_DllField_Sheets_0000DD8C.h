#ifndef INCLUDE_DLLFIELD_UNK_DLLFIELD_SHEETS_0000DD8C_H
#define INCLUDE_DLLFIELD_UNK_DLLFIELD_SHEETS_0000DD8C_H

#include "types.h"

class Unk_main_Sheet0034CE9C;

// object of DllField:0000DD8C (class unknown)
struct Unk_DllField_Sheets_0000DD8C {
    u8 unk_0[0x10];
    Unk_main_Sheet0034CE9C *m_10;
};

struct Unk_DllField_Row10 { u32 m_0; u32 m_4; u32 m_8[2]; };
struct Unk_DllField_Row14 { u32 m_0; u32 m_4; u32 m_8[3]; };
struct Unk_DllField_Row1C { u32 m_0; u32 m_4[6]; };

extern const Unk_DllField_Row1C data_DllField_000FD07C[];
extern const Unk_DllField_Row10 data_DllField_000FD0D0[][10];
extern const Unk_DllField_Row14 data_DllField_000FD670[];

#endif
