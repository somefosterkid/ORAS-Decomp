#ifndef INCLUDE_DLLFIELD_UNK_DLLFIELD_00014784_H
#define INCLUDE_DLLFIELD_UNK_DLLFIELD_00014784_H
#include "types.h"
#include "Unk_main_vtable_005DD490.h"
#include "DllField/Unk_DllField_vtable_001070FC.h"
// the words the view is built from
struct Unk_DllField_00014784_Params {
    u32 m_0;
    u32 m_4;
    u32 m_8;
    u32 m_c;
    u32 m_10;
    u32 m_14;
    u32 m_18;
    s8 m_1c;
};
// makes the view on its own heap and is what the view reports to; names are guesses
class Unk_DllField_00014784 : public Unk_DllField_CloseSink {
public:
    Unk_DllField_vtable_001070FC *m_4;  // +0x4
    Unk_main_vtable_005DD490 m_heap;  // +0x8
    Unk_DllField_00014784_Params *m_20;  // +0x20
    u8 m_24;  // +0x24
};
#endif
