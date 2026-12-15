#include "Unk_Flags15C.h"

u8 sub_004D2D84(u32 a, u32 b);

//! 0x004092C8 _ZNK12Unk_Flags15C5IsBitEi
bool Unk_Flags15C::IsBit(s32 i) const {
    return (m_15c & (1u << i)) != 0;
}

//! 0x00409318 _ZN12Unk_Flags15C8ClearBitEi
void Unk_Flags15C::ClearBit(s32 i) {
    m_15c &= ~(1u << i);
}

//! 0x004092EC _ZN12Unk_Flags15C11SetField162Ejj
void Unk_Flags15C::SetField162(u32 a, u32 b) {
    m_162 = sub_004D2D84(a, b);
}
