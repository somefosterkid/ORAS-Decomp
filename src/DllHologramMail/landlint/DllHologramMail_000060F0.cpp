#include "types.h"
#include "DllHologramMail/Unk_DllHologramMail_this_000060F0.h"
#include "DllHologramMail/HologramMailTask.h"
#include "DllHologramMail/sub_DllHologramMail_00000390.h"

typedef Unk_DllHologramMail_this_000060F0 HmTask;

extern "C" u8 sub_DllHologramMail_000008E0(u32);
extern "C" s8 sub_DllHologramMail_00006230(HmTask *);
extern "C" s8 sub_DllHologramMail_0000BD54(HmTask *);

//! DllHologramMail:0x000060F0 sub_DllHologramMail_000060F0
extern "C" int sub_DllHologramMail_000060F0(void *self) {
    HmTask *arg0 = static_cast<HmTask *>(self);
    s32 v;
    s32 r;
    switch (arg0->m_35) {
    default:
        sub_DllHologramMail_000001F0(0, 0, 0);
    case 0:
        return 1;
    case 1:
    case 2:
        r = sub_DllHologramMail_0000BD54(arg0);
        if (!(sub_DllHologramMail_00000390(arg0->m_10) != 0)) {
            v = 1;
        } else {
            v = sub_DllHologramMail_000008E0(arg0->m_10);
        }
        return v & r;
    case 3:
    case 4:
    case 5:
        if (sub_DllHologramMail_00000390(arg0->m_10) != 0) {
            return sub_DllHologramMail_000008E0(arg0->m_10);
        }
        return 1;
    case 6:
    case 7:
        r = sub_DllHologramMail_00006230(arg0);
        if (sub_DllHologramMail_00000390(arg0->m_10) != 0) {
            v = sub_DllHologramMail_000008E0(arg0->m_10);
        } else {
            v = 1;
        }
        return v & r;
    case 9:
        if (sub_DllHologramMail_00000390(arg0->m_10) == 0 || sub_DllHologramMail_000008E0(arg0->m_10) != 0) {
            sub_DllHologramMail_00007B18(arg0, 10);
            return 1;
        }
        return 0;
    case 8:
    case 10:
        return 0;
    case 11:
    case 12:
    case 13:
        return sub_DllHologramMail_00006230(arg0);
    }
}
