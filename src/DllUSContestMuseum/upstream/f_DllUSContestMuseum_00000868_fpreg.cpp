//@flags: fpreg
// from lovinitvernon/oras-decomp (CC0), src/DllUSContestMuseum/unsorted/f_DllUSContestMuseum_00000868.cpp
#include "DllUSContestMuseum/upstream/f_DllUSContestMuseum_00000868.h"
//! DllUSContestMuseum:0x00000800 _ZN5field32FieldUniqueSequenceContestMuseumD0Ev
//! DllUSContestMuseum:0x00000868 _ZN5field32FieldUniqueSequenceContestMuseumD1Ev
FieldUniqueSequenceContestMuseum::~FieldUniqueSequenceContestMuseum() {
    if (m_part != 0) {
        delete m_part;
        m_part = 0;
    }
    for (u32 i = 0; i < 15; i++) {
        if (m_buffers[i] != 0) {
            delete m_buffers[i];
            m_buffers[i] = 0;
        }
    }
}

}
