//@flags: fpreg
//! DllNumberInput:0x000003D8 sub_DllNumberInput_000003D8
#include "types.h"
#include "DllNumberInput/Unk_DllNumberInput_000003D8.h"

extern "C" void sub_DllNumberInput_00001AE8(u16 *str);
extern "C" void *sub_DllNumberInput_00000180(void *msg, s32 a1);
extern "C" void sub_DllNumberInput_00000188(void *msg, void *buf, s32 id);
extern "C" u16 *sub_DllNumberInput_00000190(void *buf);

static __forceinline u16 GetDigitChar(Unk_DllNumberInput_000003D8_Msg *msg, s32 digit) {
    void *buf = sub_DllNumberInput_00000180(msg->m_4, 0);
    sub_DllNumberInput_00000188(msg->m_4, buf, digit + 2);
    return *sub_DllNumberInput_00000190(buf);
}

extern "C" void sub_DllNumberInput_000003D8(Unk_DllNumberInput_000003D8_Arg0 *self) {
    Unk_DllNumberInput_000003D8_Msg **msg = self->m_5c;
    for (s32 i = 0; i < 4; i++) {
        sub_DllNumberInput_00001AE8(self->m_0->m_10[i]);
    }
    if (self->m_0->m_2 == 0) {
        self->m_0->m_8 = 0;
        for (s32 i = 0; i < 14; i++) {
            self->m_0->m_8 = self->m_0->m_8 * 10 + (self->m_18[i] + 1) % 10;
        }
        s32 n;
        for (n = 0; n < 2; n++) {
            self->m_0->m_10[0][n] = GetDigitChar(*msg, self->m_18[n]);
        }
        for (u32 j = n; j < 4; j++) {
            self->m_0->m_10[0][j] = GetDigitChar(*msg, self->m_18[0]);
        }
        for (u32 i_3 = 1; i_3 < 4; i_3++) {
            for (u32 j = 0; j < 4; j++) {
                self->m_0->m_10[i_3][j] = GetDigitChar(*msg, self->m_18[n]);
                n++;
            }
        }
    } else {
        u32 i_2 = 0;
        for (;;) {
            if (i_2 >= 4) {
                break;
            }
            {
                u32 j = 0;
                do {
                    Unk_DllNumberInput_000003D8_Msg ** msg_in = msg;
                    self->m_0->m_10[i_2][j] = GetDigitChar(*msg_in, self->m_18[i_2 * 4 + j]);
                    j++;
                } while (j < 4);
            }
            i_2++;
        }
    }
}
