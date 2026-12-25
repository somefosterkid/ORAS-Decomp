// The listener interfaces of the PMN (pokemon navi) classes
#ifndef INCLUDE_UNK_DLLFIELD_PMNLISTENERS_H
#define INCLUDE_UNK_DLLFIELD_PMNLISTENERS_H

#include "types.h"

// the three listener interfaces (RTTI names; one slot each)
struct Unk_DllField_PMN_UiListener {
    virtual s32 onUi();  // DllField:0x0006C158 tests the result
};
struct Unk_DllField_PMN_UiRequest {
    virtual void onRequest(u32 request);
};
struct Unk_DllField_TvNaviListener {
    virtual void onTvNavi();
};

#endif
