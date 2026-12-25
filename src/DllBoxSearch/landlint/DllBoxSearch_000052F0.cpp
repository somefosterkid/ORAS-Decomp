//! DllBoxSearch:0x000052F0 sub_DllBoxSearch_000052F0
#include "types.h"
#include "DllBoxSearch/BoxSearchListener.h"

extern "C" s32 sub_DllBoxSearch_000052F0(Unk_DllBoxSearch_Listener *listener, s32 event) {
    Unk_DllBoxSearch_ListenerOwner &owner = static_cast<Unk_DllBoxSearch_ListenerOwner &>(*listener);
    if (event == 1) {
        owner.m_88 = 2;
    }
    return 0;
}
