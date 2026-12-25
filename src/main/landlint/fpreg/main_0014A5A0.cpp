//@flags: fpreg
//! 0x0014A5A0 sub_main_0014A5A0
#include "types.h"
#include "main/Unk_main_g6t4796.h"
#include "main/sub_main_0016B4FC.h"
#include "main/sub_main_0016B494.h"
#include "main/sub_main_0016B568.h"
extern "C" Unk_main_CgrpReader *sub_main_0014A5A0(Unk_main_CgrpReader *cgrpReader, Unk_main_CgrpFile *cgrpFile) {
    Unk_main_SoundBlock *soundBlock;
    Unk_main_SoundBlock *soundBlock2;
    Unk_main_SoundBlock *soundBlock3;
    cgrpReader->m_0 = 0;
    cgrpReader->m_4 = 0;
    cgrpReader->m_8 = 0;
    if ((cgrpFile->m_magic == 0x50524743) && ((u32) (cgrpFile->m_version + 0xFF000000) <= 0x10000U)) {
        Unk_main_CgrpFile * file = cgrpFile;  // needed for the match
        soundBlock2 = sub_main_0016B4FC(file);
        soundBlock3 = sub_main_0016B494(file);
        soundBlock = sub_main_0016B568(file);
        if ((soundBlock2 != 0) && (soundBlock3 != 0)) {
            cgrpReader->m_0 = soundBlock2->m_body;
            cgrpReader->m_4 = soundBlock3->m_body;
            if (soundBlock != 0) {
                cgrpReader->m_8 = soundBlock->m_body;
            }
        }
    }
    return cgrpReader;
}
