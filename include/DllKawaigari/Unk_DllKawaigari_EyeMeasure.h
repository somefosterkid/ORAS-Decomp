#ifndef INCLUDE_UNK_DLLKAWAIGARI_EYEMEASURE_H
#define INCLUDE_UNK_DLLKAWAIGARI_EYEMEASURE_H
#include "types.h"

// what 0x00022A10 measures for one eye
struct Unk_DllKawaigari_EyeMeasure {
    double m_score;
    double m_ratio;
    s32 m_flag;     // 1: the eye could not be measured or the values are too low
};
#endif
