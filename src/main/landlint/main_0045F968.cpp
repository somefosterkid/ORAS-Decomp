//! 0x0045F968 sub_main_0045F968
#include "types.h"
#include "main/Unk_main_0045F968.h"
#include "DllBattleVideoPlayer/Sheet.h"
extern "C" void sub_main_0045F968(Unk_main_0045F968 *arg0, u32 arg1) {
    Unk_main_0045F968_Rec buf;
    Unk_main_0045F968_Rec *src;
    if (arg1 >= 0x18U) {
        return;
    }
    src = &arg0->m_104[arg1];
    if (src != 0) {
        sub_00145334(&buf, src, sizeof(buf));
        buf.m_52 |= 2;
        Unk_main_0045F968_Rec *buf_at = &buf;
        sub_00145334(&arg0->m_104[arg1], buf_at, sizeof(buf));
    }
}
