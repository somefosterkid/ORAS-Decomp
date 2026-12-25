#ifndef INCLUDE_DLLFIELD_UNK_000DB474_H
#define INCLUDE_DLLFIELD_UNK_000DB474_H

#include "types.h"
#include "DllField/Unk_DllField_flow_00039068_A0.h"

// the holder DllField:0x000DB474, 0x000DE244 and 0x000DF8FC release the flow object of
struct Unk_DllField_000DB474_Mgr;
struct Unk_DllField_000DB474_Slot {
    u32 m_0;
    Unk_DllField_flow_00039068_A0 *m_4;
};
struct Unk_DllField_000DB474_Holder {
    Unk_DllField_000DB474_Mgr *m_0;
    u8 unk_4[0x18];
    Unk_DllField_000DB474_Slot m_1c;
};

#endif
