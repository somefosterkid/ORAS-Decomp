#include "main/Unk_main_Slot34AE08.h"

// Guessed classes: only the offsets are the game's.
u32 sub_0032C1A4(void* self, u32 a, u32 b, u32 c, u32 d, u32 e, u32 f);

//! code.bin:0x0032BF10 sub_0032BF10
u8 sub_0032BF10(void* self, u32 a, u32 b, u32 c, u32 d) {
    return (u8)sub_0032C1A4(self, a, b, 0, 0, c, d);
}


//! code.bin:0x0034AE08 _ZN19Unk_main_Slot34AE0810SetIfEmptyEjj
void Unk_main_Slot34AE08::SetIfEmpty(u32 a, u32 b) {
    if (m_state4 == 0) {
        m_value8 = b;
        m_valueC = a;
    }
}

// 0x0034EB98: copy of 3 words from m_inner30+0x28 (ldm/stm in the game, ours pairs ldrd): not matched
