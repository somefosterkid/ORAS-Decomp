// objects of DllBattle 0x00017E1C (the arg-0 block of the command that copies a client step)
#ifndef INCLUDE_DLLBATTLE_UNK_DLLBATTLE_00017E1C_ARG0_H
#define INCLUDE_DLLBATTLE_UNK_DLLBATTLE_00017E1C_ARG0_H

#include "types.h"
#include "DllBattle/BtlClientProc.h"

struct Unk_DllBattle_00017E1C_Arg0 {
    u8 pad_0[0x50];
    BtlClientProcFn m_50;
    u8 pad_58[0x7C8];
    void *m_820;   // read as the pointer handed to sub_DllBattle_000739EC
};

#endif
