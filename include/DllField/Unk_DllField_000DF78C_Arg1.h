#ifndef INCLUDE_DLLFIELD_UNK_DLLFIELD_000DF78C_ARG1_H
#define INCLUDE_DLLFIELD_UNK_DLLFIELD_000DF78C_ARG1_H

#include "types.h"

struct Unk_DllField_000DB474_Mgr;
struct Unk_DllField_flow_00039068_A0;

// flow slot inside the object at param_2 of sub_DllField_000DF78C (its address is param_2 + 0x1C)
struct Unk_DllField_000DF78C_Sub1C {
  u8 m_00[4];
  Unk_DllField_flow_00039068_A0 *m_04;
};

// object at param_2 of sub_DllField_000DF78C: +0 manager pointer, +0x1C flow slot
struct Unk_DllField_000DF78C_Arg1 {
  Unk_DllField_000DB474_Mgr *m_00;
  u8 m_04[0x18];
  Unk_DllField_000DF78C_Sub1C m_1C;
};

#endif
