#include "main/Unk_004E7AF8.h"

void sub_00126174(s32 a, s32 b, s32 c);   // return-only (inlined by the linker)

//! code.bin:0x004E7AF8 sub_004E7AF8
u8 Unk_004E7AF8::sub_004E7AF8(s32 index) {
    if (index) return m_records[index * 8 - 5];
    sub_00126174(0, 0, 0);
    return 0;
}

//! code.bin:0x004E7B30 sub_004E7B30
u8 Unk_004E7AF8::sub_004E7B30(s32 index) {
    if (index) return m_records[index * 8 - 4];
    sub_00126174(0, 0, 0);
    return 0;
}

//! code.bin:0x004E7B68 sub_004E7B68
u8 Unk_004E7AF8::sub_004E7B68(s32 index) {
    if (index) return m_records[index * 8 - 3];
    sub_00126174(0, 0, 0);
    return 0;
}
