//@flags: fpreg
//! DllPssPlaySelect:0x00000BD8 _ZN35Unk_DllPssPlaySelectVtable_00002280D0Ev
#include "types.h"
#include "DllPssPlaySelect/Unk_DllPssPlaySelectVtable_00002280.h"
extern "C" void sub_DllPssPlaySelect_00000278(Unk_DllPssPlaySelectVtable_00002280 *self);
extern "C" void sub_DllPssPlaySelect_00000280(Unk_DllPssPlaySelectVtable_00002280 *self);
Unk_DllPssPlaySelectVtable_00002280::~Unk_DllPssPlaySelectVtable_00002280()
{
    sub_DllPssPlaySelect_00000278(this);
    sub_DllPssPlaySelect_00000280(this);
}
