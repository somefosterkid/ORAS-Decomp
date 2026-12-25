//@flags: fpreg
//! 0x00333B70 _ZN17Unk_main_00333B70C1Ev
#include "types.h"
#include "main/Unk_main_00333B70.h"

static __forceinline void SetPair(Unk_main_001C170C_Elem &dst, const Unk_main_001C170C_Elem &src) {
    dst = src;
}

Unk_main_00333B70::Unk_main_00333B70()
    : m_0(0), m_1(1), m_2(2), m_4(0.0f), m_8(0.0f), m_c(0), m_10(0) {
    { f32 w0 = 1.0f; f32 w1 = 1.0f; s32 w2 = (s32) (0); s32 w3 = (s32) (0); m_4 = w0; m_8 = w1; m_c = w2; m_10 = w3; }
    for (s32 i = 0; i < 2; i++) {
        m_14[i].Set(1.0f, 1.0f, 0, 0);
        m_34[i].Set(1.0f, 1.0f, 0, 0);
        m_6c[i] = 0;
        m_274[i] = 0;
        {
            Unk_main_001C170C_Elem &dst = m_280[i];
            const Unk_main_001C170C_Elem &src = Unk_main_001C170C_Elem(0, 0);
    dst = src;
        }
    }
}
