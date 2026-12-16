//! DllPuzzle:0x00005E14 sub_DllPuzzle_00005E14
#include "types.h"
#include "DllPuzzle/PuzzleStateMachine.h"

extern "C" void sub_DllPuzzle_00005E14(PuzzleStateMachine *arg0) {
    if (arg0->m_ce != arg0->m_cf) {
        arg0->m_ce = arg0->m_cf;
        (arg0->*data_DllPuzzle_00013050[arg0->m_cf])();
    }
    arg0->m_cf = (arg0->*data_DllPuzzle_00013068[arg0->m_ce])();
    if (arg0->m_ce != arg0->m_cf) {
        (arg0->*data_DllPuzzle_00013080[arg0->m_ce])();
    }
}
