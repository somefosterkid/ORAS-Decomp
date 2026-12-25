#ifndef INCLUDE_DLLCONTESTRESULT_CONTESTRESULTSCENE_H
#define INCLUDE_DLLCONTESTRESULT_CONTESTRESULTSCENE_H
#include "types.h"

struct Unk_DllContestResultVtable_0000455C;
struct Unk_ContestResultWork;
struct Unk_ContestResultSceneRef {
    Unk_DllContestResultVtable_0000455C *m_0;
    u8 unk_4[0xc];
    Unk_ContestResultWork *m_10;
};
// the object at +0x4 of the Result_MainScene
struct Unk_ContestResultSceneOwner {
    u8 unk_0[0x1c];
    Unk_ContestResultSceneRef m_1c;
};
#endif
