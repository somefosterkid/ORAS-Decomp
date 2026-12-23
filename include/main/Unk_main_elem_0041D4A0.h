#ifndef G6_UNK_MAIN_ELEM_0041D4A0_H
#define G6_UNK_MAIN_ELEM_0041D4A0_H
#include "types.h"
// object held by an entry of Unk_main_flow_0041D130_A0::m_8; only the flag byte written by 0x0041D4A0 is known
struct Unk_main_obj_0041D4A0 {
    u8 m_pad0[0xb7];
    u8 m_b7;
};
// entry of Unk_main_flow_0041D130_A0::m_8 (32-bit stride 0x2c)
struct Unk_main_elem_0041D4A0 {
    Unk_main_obj_0041D4A0 *m_0;
    u8 m_pad4[0x3];
    u8 m_7;
    u8 m_pad8[0x24];
};
#endif
