#include "DllGift/Unk_DllGiftVtable_0000AA00.h"
#include "proto/sub_00139C3C.h"
#include "proto/sub_001694E0.h"
#include "proto/sub_0041BBCC.h"
#include "proto/sub_0041BC18.h"
#include "proto/sub_0042173C.h"

//! DllGift:0x00002BA8 _ZN26Unk_DllGiftVtable_0000AA0025PGLConnectorListener_vf12Ejj
void Unk_DllGiftVtable_0000AA00::PGLConnectorListener_vf12(u32 a1, u32 a2)
{
    sub_0041BC18(sub_00139C3C(), a2);
    m_198 = 1;
}

//! DllGift:0x00002BCC _ZN26Unk_DllGiftVtable_0000AA0025PGLConnectorListener_vf13Ejjj
void Unk_DllGiftVtable_0000AA00::PGLConnectorListener_vf13(u32 a1, u32 a2, u32 a3)
{
    sub_001694E0(sub_00139C3C(), a3);
    m_198 = 1;
}

//! DllGift:0x00002BF0 _ZN26Unk_DllGiftVtable_0000AA0025PGLConnectorListener_vf11Ejj
void Unk_DllGiftVtable_0000AA00::PGLConnectorListener_vf11(u32 a1, u32 a2)
{
    if (!sub_0041BBCC(sub_00139C3C(), a2)) {
        sub_0042173C(sub_00139C3C(), a2);
    }
    m_198 = 1;
}
