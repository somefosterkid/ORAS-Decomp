#ifndef INCLUDE_DLLTITLE_UPSTREAM_TITLEDISP_CLASSES_H
#define INCLUDE_DLLTITLE_UPSTREAM_TITLEDISP_CLASSES_H

// from lovinitvernon/oras-decomp (CC0): the classes of TitleDisp.cpp; names are guesses
#include "types.h"
#include "DllTitle/upstream/TitleDisp.h"

namespace gfl {
namespace proc {
class Unk_DllTitle_BaseProcess_TitleDisp {
public:
    u8 pad_4[16];
    void* m_14;  // a guess: its type from the destructor
    virtual ~Unk_DllTitle_BaseProcess_TitleDisp() {
        if (m_14) {
            f_DllTitle_000004C0(m_14);
            m_14 = 0;
        }
    }
};

}
}
namespace gamesystem {
class GameProc : public ::gfl::proc::Unk_DllTitle_BaseProcess_TitleDisp {
public:
    virtual ~GameProc() {}
    u32 unk_18;
    Unk_DllTitle_TitleGame* m_game;
};

}
namespace title {
class TitleProc : public ::gamesystem::GameProc {
public:
    TitleDisp* m_disp;
    s32 m_result;
};

}

#endif
