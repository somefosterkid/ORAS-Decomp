//! DllDendouPC:0x000032A4 sub_DllDendouPC_000032A4
#include "types.h"
#include "DllDendouPC/Unk_DllDendouPC_batch4607.h"

extern "C" s32 sub_DllDendouPC_000032A4(Unk_DllDendouPC_Listener *listener, s32 value) {
    Unk_DllDendouPC_Owner84 &self = static_cast<Unk_DllDendouPC_Owner84 &>(*listener);
    switch (value) {
    case 0:
        self.m_4 = 2;
        break;
    case 1:
        self.m_4 = 3;
        break;
    }
    return 0;
}
