//! 0x0014AD80 sub_main_0014AD80
#include "types.h"
#include "main/Unk_00333E74.h"
#include "main/Unk_main_g6t4796.h"
#include "main/sub_main_0016AF60.h"
extern "C" Unk_WaveReader8 *sub_main_0014AD80(Unk_WaveReader8 *waveReader8, Unk_WaveFile8 *file) {
    Unk_WaveReader8 *waveReader82 = waveReader8;  // needed for the match
    Unk_WaveReader8 *waveReader83 = waveReader82;  // needed for the match
    {  // needed for the match
        Unk_main_SoundBlock *soundBlock;
        waveReader83->m_0 = 0;
        {  // needed for the match
            u8 *const &c0 = 0;
            waveReader83->m_4 = c0;
        }
        if ((file->m_magic == 0x44535743) && ((u32) (file->m_version + 0xFF000000) <= 0x100U)) {
            waveReader83->m_0 = file;
            soundBlock = sub_main_0016AF60(file);
            if (soundBlock != 0) {
                waveReader83->m_4 = soundBlock->m_body;
                return waveReader83;
            }
        }
    }
    return waveReader83;
}
