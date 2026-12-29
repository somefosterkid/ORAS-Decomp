// from lovinitvernon/oras-decomp (CC0), src/DllContest/unsorted/f_DllContest_0000EE4C.cpp
// file: src/main/unsorted/_ZN7contest6ViewerD1Ev__DllContest_0x0000EE4C.cpp
// contest::Viewer is the game's name (RTTI). Classes known only by the address of their
// destructor are called after it. Every other name is a guess.
#include "types.h"
#include "DllContest/upstream/f_DllContest_0000EE4C_classes.h"

//! DllContest:0x0000EE4C _ZN7contest6ViewerD1Ev
extern "C" {
bool f_DllContest_000005C8(void* model);
void f_DllContest_000005D0(void* model);
u32 f_DllContest_00000500(void* model);
void f_DllContest_000005D8(void* model, u32 form);
void f_DllContest_000005E0(void* party);
bool f_DllContest_00000600(void* view);
}
template <class T> static inline void SafeDelete(T*& p) {
    if (p != 0) {
        delete p;
        p = 0;
    }
}

static void SafeFree(void*& p) {
    if (p != 0) {
        f_DllContest_000001A0(p);
        p = 0;
    }
}

namespace contest {
inline void Viewer::ResetForms() {
    for (u32 i = 0; i < 4; i++) {
        if (f_DllContest_000005C8(m_contest->models[i])) {
            f_DllContest_000005D0(m_contest->models[i]);
        }
        switch (f_DllContest_00000500(m_contest->models[i])) {
        case 351:
        case 382:
        case 383:
        case 421:
        case 648:
        case 681:
        case 716:
            f_DllContest_000005D8(m_contest->models[i], 0);
            break;
        }
    }
}

Viewer::~Viewer() {
    ResetForms();
    SafeDelete(m_unk_CD8);
    void*& buffer = m_unk_CD4;
    SafeFree(buffer);
    f_DllContest_000005E0(m_parties[0]);
    f_DllContest_000005E0(m_parties[1]);
    for (u32 i = 0; i < 5; i++) {
        if (m_members[i] != 0) {
            delete m_members[i];
            m_members[i] = 0;
        }
    }
    for (u32 i = 0; i < 2; i++) {
        if (m_parties[i] != 0) {
            delete m_parties[i];
            m_parties[i] = 0;
        }
    }
    void*& work = m_unk_CD0;
    SafeFree(work);
    SafeDelete(m_scene);
    SafeDelete(m_unk_CDC);
    SafeDelete(m_unk_CE0);
    m_contest->quit |= f_DllContest_00000600(this);
}

}
