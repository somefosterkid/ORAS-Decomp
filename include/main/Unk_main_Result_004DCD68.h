#ifndef UNK_MAIN_RESULT_004DCD68_H
#define UNK_MAIN_RESULT_004DCD68_H
#include "types.h"
#include "Vec3.h"
#include "main/Unk_main_Slot_004DC430.h"
// the 0x184 bytes a slot holds at +0x2c: 16 items (built by 0x0012ADF8) and one more word
struct Unk_main_Result_004DCD68 {
    Unk_main_Item_004DC430 m_0[16];
    u32 m_180;
};
// what sub_main_0019C330 fills, as far as 0x004DCD68 reads it
struct Unk_main_Probe_004DCD68 {
    u16 m_0;
    Vec3 m_4;
    u8 m_10[0x1c];
};
// object returned by sub_main_0019C590
struct Unk_main_Object_004DCD68 {
    u8 m_0[0x1c4];
    u16 m_1c4;
};
#endif
