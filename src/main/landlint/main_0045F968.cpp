//! 0x0045F968 sub_main_0045F968
#include "types.h"
#include "main/Unk_main_0045F968.h"
#include "DllBattleVideoPlayer/Sheet.h"
extern "C" void sub_main_0045F968(Unk_main_0045F968 *object, u32 index) {
    Unk_main_0045F968_Rec buf;
    Unk_main_0045F968_Rec *src;
    if (index >= 0x18U) {
        return;
    }
    src = &object->m_104[index];
    if (src != 0) {
        sub_00145334(&buf, src, sizeof(buf));
        buf.m_52 |= 2;
        Unk_main_0045F968_Rec *buf_at = &buf;  // needed for the match
        sub_00145334(&object->m_104[index], buf_at, sizeof(buf));
    }
}
