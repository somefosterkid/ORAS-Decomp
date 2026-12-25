//! DllHologramMail:0x0000D62C sub_DllHologramMail_0000D62C
#include "types.h"
#include "DllHologramMail/Unk_sub_DllHologramMail_0000D62C_Arg0.h"

#include "DllHologramMail/sub_DllHologramMail_0000648C.h"

static s32 OpenPage(Unk_sub_DllHologramMail_0000D62C_Arg0_7FF8 *sub);

extern "C" s32 sub_DllHologramMail_0000D62C(Unk_sub_DllHologramMail_0000D62C_Arg0 *value)
{
    return OpenPage(&value->m_7ff8);
}

static s32 OpenPage(Unk_sub_DllHologramMail_0000D62C_Arg0_7FF8 *sub)
{
    sub_DllHologramMail_0000648C(sub->m_30c, 0);
    return 1;
}
