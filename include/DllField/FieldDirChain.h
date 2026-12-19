#ifndef DLLFIELD_FIELDDIRCHAIN_H
#define DLLFIELD_FIELDDIRCHAIN_H

#include "types.h"
#include "DllField/Unk_DllField_this_00033430.h"

// Second host of the 30-cell direction chain (cells at +0x90, owner at +0x2c).
struct FieldDirChain
{
    u8 m_00[0x2c];
    Unk_DllField_CellOwner_00033430* m_2c;
    u8 m_30[0x90 - 0x30];
    Unk_DllField_Cell_00033430* m_90;
    void f_DllField_00030ECC();
};

#endif
