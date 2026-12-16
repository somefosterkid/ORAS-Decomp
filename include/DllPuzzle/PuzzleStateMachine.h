#ifndef INCLUDE_DLLPUZZLE_PUZZLESTATEMACHINE_H
#define INCLUDE_DLLPUZZLE_PUZZLESTATEMACHINE_H

#include "types.h"

struct PuzzleStateMachine {
    u8 m_0[0xce];
    u8 m_ce;
    u8 m_cf;

    typedef void (PuzzleStateMachine::*Handler)();
    typedef u8 (PuzzleStateMachine::*Selector)();
};

extern PuzzleStateMachine::Handler data_DllPuzzle_00013050[];
extern PuzzleStateMachine::Selector data_DllPuzzle_00013068[];
extern PuzzleStateMachine::Handler data_DllPuzzle_00013080[];

#endif
