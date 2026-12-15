#include "DllPssIconSelect/Unk_DllPssIconSelect_Approach.h"

static inline void StepDown(Unk_DllPssIconSelect_Approach* owner, s16*& cur) { *cur = (s16)(*cur - owner->m_step); }
//! DllPssIconSelect:0x00002D80 _ZN29Unk_DllPssIconSelect_Approach10f_00002D80Ev
void Unk_DllPssIconSelect_Approach::f_00002D80() {
    s16* cur = &m_x;
    s16* tgt = &m_targetX;
    if (*cur > *tgt) {
        *cur = (s16)(*cur - m_step);
        if (*cur < *tgt) {
            *cur = *tgt;
        }
    } else if (*cur < *tgt) {
        *cur = (s16)(*cur + m_step);
        if (*cur > *tgt) {
            *cur = *tgt;
        }
    }
    cur++;
    tgt++;
    if (*cur > *tgt) {
        StepDown(this, cur);
        if (*cur < *tgt) {
            *cur = *tgt;
        }
    } else if (*cur < *tgt) {
        *cur = (s16)(*cur + m_step);
        if (*cur > *tgt) {
            *cur = *tgt;
        }
    }
}
