//! 0x0017A4A8 sub_main_0017A4A8
#include "types.h"
#include "main/Unk_ScreenQuad.h"
extern s32 data_0062F87C;
extern Mtx44 data_006AD57C;
extern "C" const Mtx44 *sub_main_0017A4A8(void) {
    if (!(data_0062F87C & 1) && sub_main_003031FE(&data_0062F87C) != 0) {
        data_006AD57C.m[0][0] = 1.0f;
        data_006AD57C.m[0][1] = 0.0f;
        data_006AD57C.m[0][2] = 0.0f;
        data_006AD57C.m[0][3] = 0.0f;
        data_006AD57C.m[1][0] = 0.0f;
        data_006AD57C.m[1][1] = 1.0f;
        data_006AD57C.m[1][2] = 0.0f;
        data_006AD57C.m[1][3] = 0.0f;
        data_006AD57C.m[2][0] = 0.0f;
        data_006AD57C.m[2][1] = 0.0f;
        data_006AD57C.m[2][2] = 1.0f;
        data_006AD57C.m[2][3] = 0.0f;
        data_006AD57C.m[3][0] = 0.0f;
        data_006AD57C.m[3][1] = 0.0f;
        data_006AD57C.m[3][2] = 0.0f;
        data_006AD57C.m[3][3] = 1.0f;
        __cxa_guard_release(&data_0062F87C);
    }
    return &data_006AD57C;
}
