// from lovinitvernon/oras-decomp (CC0), src/DllTradeDemo/unsorted/f_DllTradeDemo_000019F0.cpp
#include "DllTradeDemo/upstream/f_DllTradeDemo_000019F0_classes.h"

//! DllTradeDemo:0x000019F0 _ZN3app10trade_demo4ProcD1Ev
namespace app {
namespace trade_demo {
Proc::~Proc() {
    delete m_24;
    void* memory = f_DllTradeDemo_00000290();
    f_DllTradeDemo_00000540(memory, 0);
    f_DllTradeDemo_00000548(m_20);
}

}
}
