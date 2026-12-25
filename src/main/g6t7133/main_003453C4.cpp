//! 0x003453C4 sub_main_003453C4
#include "types.h"
#include "main/Unk_main_Data00630E48.h"
#include "main/Unk_main_ScrollState.h"

extern "C" void sub_main_003453C4(Unk_main_ScrollState *scrollState) {
    s16 delta = scrollState->m_delta;
    s16 value = (s16) (delta >= 0 ? (s32) delta : 0 - (s32) delta);
    Unk_main_Data00630E48 *pd = &data_00630E48;  // needed for the match
    Unk_main_Data00630E48 *pe = &data_00630E48;  // needed for the match
    s32 value2 = pe->m_6;
    s32 value3 = 0 - value2;
    if ((s32) value > (s32) pd->m_c) {
        s16 value4 = delta;
        if (((scrollState->m_stopMin == 0) && ((s32) delta < 0)) || ((scrollState->m_stopMax == 0) && ((s32) value4 > 0))) {
            if ((s32) value4 <= 0) {
                value2 = value3;
            }
            {  // needed for the match
                s16 *at_0 = &scrollState->m_last;
                *at_0 = value2;
            }
            s32 range = scrollState->m_range;
            if ((s32) scrollState->m_delta <= 0) {
                range = 0 - range;
            }
            scrollState->m_target = range;
        }
    } else if ((s32) scrollState->m_start > 0) {
        if (scrollState->m_stopMin == 0) {
            if ((s32) scrollState->m_pos < (s32) pd->m_e) {
                scrollState->m_last = value3;
            }
        }
    } else if (scrollState->m_stopMax == 0) {
        if ((s32) scrollState->m_pos > (s32) (0 - pd->m_e)) {
            scrollState->m_last = value2;
        }
    }
}
