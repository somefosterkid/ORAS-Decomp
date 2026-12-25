//@flags: fpreg
//! 0x0033669C sub_main_0033669C
#include "types.h"
#include "main/Unk_00333E74.h"
#include "main/sub_main_00336B18.h"
#include "main/sub_main_0032F2E4.h"
#include "main/sub_main_003316F0.h"
#include "main/sub_main_003363D4.h"
#include "main/sub_main_003317C4.h"
#include "main/sub_main_003317E4.h"
#include "main/sub_main_00331858.h"
#include "main/sub_main_003318DC.h"
extern f32 data_005BC1F4;
extern "C" void sub_main_0033669C(Unk_VoiceStart *voice, Unk_WaveInfo74 *info, s32 a, u32 pos) {
    s32 i = 0;
    voice->m_188 = a;
    do {
        sub_main_00336B18(&voice->m_ac[i]);
        i += 1;
    } while (i < 4);
    sub_0032F2E4(&voice->m_90.m_0, data_005BC1F4);
    voice->m_164 = 0;
    sub_main_003316F0(voice->m_1a4, info, pos);
    sub_main_003363D4(voice, info, pos);
    sub_main_003317C4(voice->m_1a4, voice->m_18c);
    sub_main_003317E4(voice->m_1a4, voice->m_18d);
    sub_main_00331858(&voice->m_1a4->m_voices, voice->m_191);
    sub_main_003318DC(voice->m_1a4);
    voice->m_131 = true;
}
