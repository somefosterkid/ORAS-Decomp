#include "types.h"
#include "DllTradeDemo/Unk_DllTradeDemo_vtable_000020EC.h"
extern "C" void* sub_DllTradeDemo_00000290();
extern "C" void sub_DllTradeDemo_00000540(void*, u32);
extern "C" void sub_DllTradeDemo_00000548(u32);
//! DllTradeDemo:0x00001970 _ZN32Unk_DllTradeDemo_vtable_000020ECD0Ev
Unk_DllTradeDemo_vtable_000020EC::~Unk_DllTradeDemo_vtable_000020EC() {
    delete static_cast<Unk_DllTradeDemo_Work*>(m_24);
    sub_DllTradeDemo_00000540(sub_DllTradeDemo_00000290(), 0);
    sub_DllTradeDemo_00000548(m_20);
}
