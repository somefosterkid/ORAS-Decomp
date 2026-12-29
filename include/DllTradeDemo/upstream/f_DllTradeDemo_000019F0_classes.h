#ifndef INCLUDE_DLLTRADEDEMO_UPSTREAM_F_DLLTRADEDEMO_000019F0_CLASSES_H
#define INCLUDE_DLLTRADEDEMO_UPSTREAM_F_DLLTRADEDEMO_000019F0_CLASSES_H

// from lovinitvernon/oras-decomp (CC0): the classes of f_DllTradeDemo_000019F0.cpp; the class names are the game's,
// the fields and every other name are guesses
#include "types.h"
#include "gfl/proc/BaseProcess.h"

extern "C" void f_DllTradeDemo_00000548(void *);
extern "C" void *f_DllTradeDemo_00000290();
extern "C" void f_DllTradeDemo_00000540(void *, u32);

class t_DllTradeDemo_00000538 {  // the heap of app::util
public:
    ~t_DllTradeDemo_00000538();
    u8 unk_0[0x18];
};

struct Unk_DllTradeDemo_System {
    u8 pad_0[0x1C];
    t_DllTradeDemo_00000538 m_heap;
};

namespace app {
namespace trade_demo {

class Proc : public ::gfl::proc::BaseProcess {
public:
    virtual ~Proc();

    void *m_20;
    Unk_DllTradeDemo_System *m_24;
};

}  // namespace trade_demo
}  // namespace app

#endif
