#ifndef INCLUDE_DLLCONTESTRESULT_UNK_DLLCONTESTRESULT_00001BFC_H
#define INCLUDE_DLLCONTESTRESULT_UNK_DLLCONTESTRESULT_00001BFC_H

#include "types.h"

struct Unk_main_Heap;
class Unk_DllContestResultVtable_0000474C;

// what 0x00001BFC hangs the new object on; only the members used there are known
struct Unk_DllContestResult_00001BFC_Owner {
    u8 unk_0[0x10];
    Unk_DllContestResultVtable_0000474C *m_10;
    Unk_main_Heap *m_14;
};

// the step object 0x00001BFC runs on; m_8 is the step
struct Unk_DllContestResult_00001BFC {
    u32 m_0;
    Unk_DllContestResult_00001BFC_Owner *m_4;
    u32 m_8;
};

#endif
