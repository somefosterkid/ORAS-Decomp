#include "types.h"
#include "DllEggDemo/Unk_DllEggDemoCtx.h"

extern "C" u32 sub_DllEggDemo_00000220();
extern "C" u32 sub_DllEggDemo_00000228(u32 a, u32 b);
extern "C" void *sub_DllEggDemo_00000D08(void *obj);
extern "C" void sub_DllEggDemo_00000F8C(void *obj);
extern "C" void sub_DllEggDemo_000001D8(void *obj);
extern const Unk_DllEggDemoCtx::State data_DllEggDemo_00002000[];

//! DllEggDemo:0x000008DC sub_DllEggDemo_000008DC
extern "C" s32 sub_DllEggDemo_000008DC(Unk_DllEggDemoCtx *a0)
{
    Unk_DllEggDemoPair *pair = a0->m_1C;
    if (sub_DllEggDemo_00000228(sub_DllEggDemo_00000220(), 0) != 0) {
        if (a0->m_1C != 0) {
            if (a0->m_1C->m_00 != 0) {
                delete (u8 *)sub_DllEggDemo_00000D08(a0->m_1C->m_00);
            }
            if (a0->m_1C->m_04 != 0) {
                delete (u8 *)a0->m_1C->m_04;
            }
            delete (u8 *)a0->m_1C;
            a0->m_1C = 0;
            sub_DllEggDemo_000001D8(a0->m_20);
        }
        return 1;
    }
    s32 r = (a0->*data_DllEggDemo_00002000[a0->m_10])();
    a0->m_10 = r;
    if (r == 9) {
        return 1;
    }
    if (pair != 0) {
        sub_DllEggDemo_00000F8C(pair->m_00);
    }
    return 0;
}
