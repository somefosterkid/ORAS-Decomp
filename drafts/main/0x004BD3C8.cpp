//@flags: fpreg
//! 0x004BD3C8 sub_main_004BD3C8
#include "types.h"
#include "Unk_Window_004BD540.h"

static inline Unk_WinFrameSize_004BD540 Part_sub_main_004BD3C8(const Unk_WinFrame_004BD540 *frames, s32 frameNum_c, const Unk_WinFrame_004BD540 *frames_s, const Unk_WinFrame_004BD540 *frames_s_s, Unk_WinFrameSize_004BD540 ret) {
    switch (frameNum_c) {
    case 1:
        {
            const Unk_WinMaterial_004BD540 *mat = frames[0].m_4;
            if (mat != 0 && (mat->m_30 & 3) != 0) {
                const Unk_WinTexSize_004BD540 size(mat->m_34->m_8.w, mat->m_34->m_8.h);
                ret.l = size.w;
                ret.t = size.h;
                ret.r = size.w;
                ret.b = size.h;
            }
            break;
        }
    case 4:
    case 8:
        {
            const Unk_WinMaterial_004BD540 *mat = frames_s[0].m_4;
            if (mat != 0 && (mat->m_30 & 3) != 0) {
                ret.t = mat->Get34()->m_8.h;
            }
            mat = frames_s[1].m_4;
            if (mat != 0 && (mat->m_30 & 3) != 0) {
                ret.r = mat->m_34->m_8.w;
            }
            mat = frames_s[3].m_4;
            if (mat != 0 && (mat->m_30 & 3) != 0) {
                ret.b = mat->m_34->m_8.h;
            }
            mat = frames_s_s[2].m_4;
            if (mat != 0 && (mat->m_30 & 3) != 0) {
                ret.l = mat->m_34->m_8.w;
            }
            break;
        }
    }
    return ret;
}
extern "C" Unk_WinFrameSize_004BD540 sub_main_004BD3C8(const Unk_Window_004BD540 *self, s32 frameNum, const Unk_WinFrame_004BD540 *frames) {
    s32 frameNum_c = frameNum;
    const Unk_WinFrame_004BD540 *frames_s = frames;
    const Unk_WinFrame_004BD540 *frames_s_s = frames_s;
    Unk_WinFrameSize_004BD540 ret = { 0.0f, 0.0f, 0.0f, 0.0f };
    const Unk_WinFrame_004BD540 * arg1_0 = frames;
    const Unk_WinFrame_004BD540 * arg1_3 = frames_s_s;
    return Part_sub_main_004BD3C8(arg1_0, frameNum_c, frames_s, arg1_3, ret);
}
