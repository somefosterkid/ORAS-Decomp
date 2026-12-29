// from lovinitvernon/oras-decomp (CC0), src/DllContestResult/contest/ResultViewer/SwitchForms.cpp
#include "types.h"
#include "DllContestResult/upstream/SwitchForms.h"

// More functions that choose by a `switch` with a jump table. All names are guesses.

extern "C" {
bool f_DllContestResult_00000268(Unk_DllContestResult_ResultScene*, u32, u32);
}

//! DllContestResult:0x00001204 f_DllContestResult_00001204
extern "C" bool f_DllContestResult_00001204(Unk_DllContestResult_ResultScene* scene, u32 id, u32 value) {
    switch (id) {
    case 50:
        return scene->GetRank() == 0;
    case 51:
        return scene->GetRank() == 1;
    case 52:
        return scene->GetRank() == 2;
    case 53:
        return scene->GetRank() == 3;
    case 54:
        return scene->GetRank() == 4;
    case 55:
        return scene->GetRank() != 0;
    case 56:
        return scene->GetRank() != 1;
    case 57:
        return scene->GetRank() != 2;
    case 58:
        return scene->GetRank() != 3;
    case 59:
        return scene->GetRank() != 4;
    }
    return f_DllContestResult_00000268(scene, id, value);
}
