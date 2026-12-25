//@flags: fpreg
//! 0x004CA69C sub_main_004CA69C
#include "types.h"
#include "main/PicaUniform.h"
#include "main/Unk_sub_main_004CA69C.h"

extern u32 data_005A4700[];

inline void Put(PicaWord *&cur, u32 value, u32 header) {
    PicaWord *p = cur;
    (p++)->m_U32 = value;
    (p++)->m_U32 = header;
    cur = p;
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

extern "C" void sub_main_004CA69C(const Unk_sub_main_004CA69C_Arg0 *self, PicaWord *&cur) {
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
        Put(cur, BlendWord(self->m_F0.m_EquationRgb, self->m_F0.m_EquationAlpha, self->m_F0.m_SrcRgb, self->m_F0.m_DstRgb, self->m_F0.m_SrcAlpha, self->m_F0.m_DstAlpha), 0xf0101);
    }
    if (self->m_F0.m_SetLogicOp) {
        written = true;
        Put(cur, self->m_F0.m_LogicOp, 0x10102);
    }
    if (written) {
        u32 access = self->m_F4;
        PicaWord *p = cur;
        u32 colorRead = (access & 1) ? 0xf : 0;
        u32 h1 = data_005A4700[0xb3];
        u32 colorWrite = (access & 2) ? 0xf : 0;
        u32 depthRead = ((access & 4) >> 1) | ((access & 0x10) >> 4);
        u32 colorWrite_in = colorWrite;
        u32 depthWrite = ((access & 8) >> 1) | ((access & 0x20) >> 5);
        u32 h5 = data_005A4700[0xb7];
        p[0].m_U32 = colorRead;
        p[1].m_U32 = h1;
        p[2].m_U32 = colorWrite_in;
        p[3].m_U32 = depthRead;
        p[4].m_U32 = depthWrite;
        p[5].m_F32 = h5;
        cur = p + 6;
    }
}
