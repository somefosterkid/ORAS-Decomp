//@flags: O2
//! 0x004C2408 sub_main_004C2408
#include "types.h"
#include "main/sub_main_004C2408.h"
extern "C" const Unk_WaveBlock *sub_main_004C2408(const Unk_WaveFile8 *waveFile8)
{
    s32 index;
    const Unk_WaveFile8Entry *waveFile8Entry;
    const Unk_WaveFile8Entry *waveFile8Entry2;
    const Unk_WaveBlock *waveBlock;
    const int kHeld7001 = 0x7001;
    waveBlock = 0;
    waveFile8Entry2 = waveFile8->m_14;
    s32 h0 = 0;
    index = 0;
    if ((s32) (waveFile8->m_10) <= h0) {
        return waveBlock;
    }
    do {
        if (waveFile8Entry2[index].m_0 == kHeld7001) {
            waveFile8Entry = &waveFile8Entry2[index];
            if (!(waveFile8Entry == 0)) {
                if (waveFile8Entry->m_4 == 0) {
                    break;
                }
                waveBlock = (const Unk_WaveBlock *) ((const u8 *) waveFile8 + waveFile8Entry->m_4);
            }
            return waveBlock;
        } else {
            index += 1;
        }
    } while ((s32) (waveFile8->m_10) > index);
    return waveBlock;
}
