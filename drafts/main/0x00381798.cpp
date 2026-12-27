//! 0x00381798 sub_main_00381798
#include "types.h"
#include "main/Unk_00381798.h"
#include "main/Unk_sub_main_004CA69C.h"

// kept for its caller
extern u32 data_005A4700[];

inline void Put(u32 **cur, u32 value, u32 header) {
    u32 *p = *cur;
    *p++ = value;
    *p++ = header;
    *cur = p;
}
inline u32 DepthWord(u32 test, u32 func) {
    u32 enable;
    if (test) {
        enable = 1;
    } else {
        enable = 0;
    }
    return enable | (func << 4) | 0x1f00;
}
inline u32 MaskWord(u32 write) {
    u32 mask = 0xf00;
    return (mask | (write ? 0x1000 : 0)) | 1;
}
inline u32 ModeWord(u32 mode, u32 off) {
    return (off != mode ? 1 : 0) << 8;
}
inline u32 BlendWord(u32 equationRgb, u32 equationAlpha, u32 srcRgb, u32 dstRgb, u32 srcAlpha, u32 dstAlpha) {
    return equationRgb | (equationAlpha << 8) | (srcRgb << 16) | (dstRgb << 20) | (srcAlpha << 24) | (dstAlpha << 28);
}

extern "C" void sub_main_004CA69C(void *arg, u32 **cur) {
    const Unk_sub_main_004CA69C_Arg0 *self = static_cast<const Unk_sub_main_004CA69C_Arg0 *>(arg);
    bool written = false;
    if (self->m_EC.m_SetTest) {
        written = true;
        Put(cur, DepthWord(self->m_EC.m_TestEnabled, self->m_EC.m_Func), 0x10107);
    }
    if (self->m_EC.m_SetMask) {
        written = true;
        Put(cur, MaskWord(self->m_EC.m_WriteEnabled), 0x20107);
    }
    if (self->m_F0.m_SetMode) {
        written = true;
        Put(cur, ModeWord(self->m_F0.m_Mode, 3), 0x20100);
    }
    if (self->m_F0.m_SetFunc) {
        written = true;
        Put(cur, BlendWord(self->m_F0.m_EquationRgb, self->m_F0.m_EquationAlpha, self->m_F0.m_SrcRgb, self->m_F0.m_DstRgb,
                           self->m_F0.m_SrcAlpha, self->m_F0.m_DstAlpha),
            0xf0101);
    }
    if (self->m_F0.m_SetLogicOp) {
        written = true;
        Put(cur, self->m_F0.m_LogicOp, 0x10102);
    }
    if (written) {
        u32 access = self->m_F4;
        u32 *p = *cur;
        u32 colorRead = (access & 1) ? 0xf : 0;
        u32 h1 = data_005A4700[0xb3];
        u32 colorWrite = (access & 2) ? 0xf : 0;
        u32 depthRead = ((access & 4) >> 1) | ((access & 0x10) >> 4);
        u32 depthWrite = ((access & 8) >> 2) | ((access & 0x20) >> 5);
        u32 h5 = data_005A4700[0xb7];
        p[0] = colorRead;
        p[1] = h1;
        p[2] = colorWrite;
        p[3] = depthRead;
        p[4] = depthWrite;
        p[5] = h5;
        *cur = p + 6;
    }
}

extern "C" const u32 data_005E2168[];
extern "C" const u32 data_005E2180[];
extern "C" const u32 data_005E2198[];
extern "C" const u32 data_005E21B0[];

static __forceinline void Step1(u32 **out, Unk_00381798 *state_in_2) {
    if (!(state_in_2->m_E4 & 1)) {
    } else {
        Unk_00381798 * state_in = state_in_2;
        u32 word = (state_in->m_E8 ? 1 : 0) | (state_in->m_E9 << 4) | (state_in->m_EA << 8);
        u32 *cmd = *out;
        *cmd++ = word;
        *cmd++ = 0x30104;
        *out = cmd;
    }
    sub_main_004CA69C(state_in_2, out);
    if (state_in_2->m_110 & 1) {
        u32 word = state_in_2->m_114;
        u32 *cmd = *out;
        *cmd++ = word;
        *cmd++ = 0x10040;
        *out = cmd;
    }
}
extern "C" void sub_main_00381798(Unk_00381798 *state, u32 **out) {
    bool buffers = false;
    const u32 *scaleRegs = data_005E2168;
    for (s32 i = 0; i < 6; i++) {
        bool color = false;
        const Unk_00381798_Stage &s = state->m_stages[i];
        bool alpha = false;
        if (s.m_operands[0].m_flags & 3) {
            color = true;
        }
        if (s.m_operands[0].m_flags & 0xC) {
            alpha = true;
        }
        if (s.m_operands[1].m_flags & 3) {
            color = true;
        }
        if (s.m_operands[1].m_flags & 0xC) {
            alpha = true;
        }
        if (s.m_operands[2].m_flags & 3) {
            color = true;
        }
        if (s.m_operands[2].m_flags & 0xC) {
            alpha = true;
        }
        if (color) {
            u32 word = ((s.m_operands[0].m_alphaSource << 12) | ((s.m_operands[2].m_colorSource << 8))) | ((s.m_operands[0].m_colorSource | (s.m_operands[1].m_colorSource << 4))) | (s.m_operands[1].m_alphaSource << 16) | (s.m_operands[2].m_alphaSource << 20);
            u32 *cmd = *out;
            u32 word_in = word;
            *cmd++ = word_in;
            *cmd++ = data_005E21B0[i] | 0x70000;
            *out = cmd;
        }
        if (alpha) {
            u32 word = (s.m_operands[0].m_colorOperand | (s.m_operands[1].m_colorOperand << 4)) | ((s.m_operands[2].m_colorOperand << 8) | (s.m_operands[0].m_alphaOperand << 16)) | (s.m_operands[1].m_alphaOperand << 20) | (s.m_operands[2].m_alphaOperand << 24);
            u32 *cmd = *out;
            *cmd++ = word;
            *cmd++ = data_005E2180[i] | 0xF0000;
            *out = cmd;
        }
        if (state->m_stages[i].m_flags & 1) {
            u32 word = s.m_04;
            u32 *cmd = *out;
            *cmd++ = word;
            *cmd++ = data_005E2198[i] | 0x30000;
            *out = cmd;
        }
        if (state->m_stages[i].m_flags & 2) {
            u32 word = s.m_05 << 16;
            u32 *cmd = *out;
            *cmd++ = word;
            *cmd++ = data_005E2198[i] | 0xC0000;
            *out = cmd;
        }
        if (state->m_stages[i].m_flags & 4) {
            u32 word = s.m_06;
            u32 *cmd = *out;
            *cmd++ = word;
            *cmd++ = scaleRegs[i] | 0x30000;
            *out = cmd;
        }
        if (state->m_stages[i].m_flags & 8) {
            u32 word = s.m_07;
            u32 *cmd = *out;
            *cmd++ = word;
            *cmd++ = scaleRegs[i] | 0x30000;
            *out = cmd;
        }
        if (s.m_flags & 0x30) {
            buffers = true;
        }
    }
    Unk_00381798 * state_in_2 = state;
    Unk_00381798 * state_in_2_self = state_in_2;
    if (buffers) {
        u32 word = ((state->m_stages[1].m_colorBuffer << 8) | (state->m_stages[1].m_alphaBuffer << 12)) | ((state->m_stages[2].m_colorBuffer << 9) | (state->m_stages[2].m_alphaBuffer << 13)) | ((state->m_stages[3].m_colorBuffer << 10) | (state->m_stages[3].m_alphaBuffer << 14)) | ((state->m_stages[4].m_colorBuffer << 11) | (state->m_stages[4].m_alphaBuffer << 15));
        u32 *cmd = *out;
        *cmd++ = word;
        *cmd++ = 0x200E0;
        *out = cmd;
    }
    if (state_in_2_self->m_D8 & 1) {
        u32 word = (state_in_2_self->m_DC ? 1 : 0) | (state_in_2_self->m_DD << 4) | (state_in_2_self->m_DE << 8) | (state_in_2_self->m_DF << 16) | (state_in_2_self->m_E0 << 24);
        u32 *cmd = *out;
        *cmd++ = word;
        *cmd++ = 0xF0105;
        *out = cmd;
    }
    if (state_in_2_self->m_D8 & 2) {
        u32 e2;
        e2 = state_in_2_self->m_E2;
        u32 word = state_in_2_self->m_E1 | (e2 << 4);
        word |= state_in_2_self->m_E3 << 8;
        u32 *cmd = *out;
        *cmd++ = word;
        *cmd++ = 0x30106;
        *out = cmd;
    }
    Step1(out, state_in_2);
}
