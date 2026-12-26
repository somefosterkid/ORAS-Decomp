//@flags: fpreg
//! DllCommendation:0x0000100C _ZN16CommendationWorkD0Ev
#include "types.h"
#include "DllCommendation/CommendationStep.h"
#include "DllCommendation/sub_DllCommendation_00000338.h"
#include "DllCommendation/sub_DllCommendation_000001F0.h"

CommendationWork::~CommendationWork() {
    if (m_9c) {
        delete m_9c;
        m_9c = 0;
    }
    if (m_a4) {
        if (!sub_DllCommendation_00000338(m_a4)) {
            sub_DllCommendation_000001F0(0, 0, 0);
        }
        if (m_a4) {
            delete m_a4;
            m_a4 = 0;
        }
    }
    ReleaseA();
    ReleaseB();
}
