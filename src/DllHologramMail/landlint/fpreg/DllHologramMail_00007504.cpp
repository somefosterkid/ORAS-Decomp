//@flags: fpreg
//! DllHologramMail:0x00007504 sub_DllHologramMail_00007504
#include "types.h"
#include "Vec3.h"
#include "DllHologramMail/Unk_sub_DllHologramMail_00007504.h"

#include "DllHologramMail/HologramViewCalls.h"
#include "proto/sub_DllHologramMail_00007504.h"
#include "proto/sub_DllHologramMail_00000708.h"
#include "DllHologramMail/sub_DllHologramMail_00000678.h"
#include "DllHologramMail/sub_DllHologramMail_00000350.h"
#include "DllHologramMail/sub_DllHologramMail_00000A88.h"
#include "DllHologramMail/sub_DllHologramMail_00000A80.h"
#include "DllHologramMail/sub_DllHologramMail_00000660.h"
#include "DllHologramMail/sub_DllHologramMail_00000378.h"
#include "DllHologramMail/sub_DllHologramMail_00000A90.h"
#include "DllHologramMail/sub_DllHologramMail_00000A98.h"
extern "C" const u8 data_DllHologramMail_0000E30C[];
extern "C" const u8 data_DllHologramMail_0000E315[];

static __forceinline Unk_HmMailEntry_00007504 *FindEntry(Unk_HmMailEntryList_00007504 *list, u32 id)
{
    for (u32 i = 0; i < list->m_1c; i++) {
        if (list->m_c[i]->m_8 == id) {
            return list->m_c[i];
        }
    }
    return 0;
}

static __forceinline u8 GetFlag(u32 index)
{
    if (index >= 9) {
        sub_DllHologramMail_000001F0(0, 0, 0);
    }
    return data_DllHologramMail_0000E30C[index];
}

static __forceinline u8 GetKind(u32 index, void *work)
{
    int state = sub_DllHologramMail_00000678(work);
    if (index >= 9) {
        sub_DllHologramMail_000001F0(0, 0, 0);
    }
    if (index != 4) {
        return data_DllHologramMail_0000E315[index];
    }
    return state == 0 ? 9 : 1;
}

static __forceinline void ToScreen(Unk_sub_DllHologramMail_00007504_Arg0 *self, Vec3 *pos, Vec3 *rec)
{
    s32 sx;
    s32 sy;
    void *view = sub_DllHologramMail_00000350(self->m_84, 1);
    sub_DllHologramMail_00000A88(view, &sx, &sy, pos, sub_DllHologramMail_00000708(self->m_58, 0));
    rec->x = (f32)sx;
    rec->y = (f32)-sy;
    rec->z = 0.0f;
}
static __forceinline void GetEntryPos(Unk_HmMailEntry_00007504 *entry, Vec3 *out)
{
    if (sub_DllHologramMail_00000390(entry->m_10) != 0) {
        sub_DllHologramMail_00000A80(entry->m_10, 9, out);
    } else {
        sub_DllHologramMail_00000660(entry->m_10, out);
    }
}
extern "C" s32 sub_DllHologramMail_00007504(void *work, s32 index, s32 arg2, s32 arg3)
{
    Unk_sub_DllHologramMail_00007504_Arg0 *self = static_cast<Unk_sub_DllHologramMail_00007504_Arg0 *>(work);
  s32 arg2_l = arg2;
    Unk_HmMailEntry_00007504 *entry = FindEntry(self->m_8c, index);
    if (entry == 0) {
        sub_DllHologramMail_000001F0(0, 0, 0);
    }
    switch (self->m_98) {
    case 0:
        {
            switch (arg3) {
            case 0:
                sub_DllHologramMail_00007B18(entry, 3);
                break;
            case 1:
                sub_DllHologramMail_00007B18(entry, 5);
                break;
            case 2:
                sub_DllHologramMail_00007B18(entry, 4);
                break;
            case 3:
                sub_DllHologramMail_00007B18(entry, 7);
                break;
            case 4:
                sub_DllHologramMail_00007B18(entry, 6);
                break;
            default:
                sub_DllHologramMail_000001F0(0, 0, 0);
                break;
            }
            self->m_98 = 1;
        }
        break;
    case 1:
        {
            if (sub_DllHologramMail_000060F0(entry) != 0) {
                self->m_98 = 2;
            }
        }
        break;
    case 2:
        {
            {
int show;
if (GetFlag(index)) {
    show = 0;
} else {
    show = 1;
}
sub_DllHologramMail_00000378(self->m_90, show);
                Vec3 pos;
                Vec3 rec;
                GetEntryPos(entry, &pos);
                ToScreen(self, &pos, &rec);
                sub_DllHologramMail_00000A90(self->m_90, arg2_l, 0, GetKind(index, self->m_b4), &rec);
                if (!GetFlag(index)) {
                    Vec3 offset;
                    offset.Set(0.0f, -175.0f, 0.0f);
                    sub_DllHologramMail_00000A98(self->m_90, &offset);
                }
                sub_DllHologramMail_00007B18(entry, 8);
                self->m_a9 = index;
                self->m_98 = 0;
                return 1;
            }
        }
        break;
    default:
        {
            sub_DllHologramMail_000001F0(0, 0, 0);
        }
        break;
    }
    return 0;
}
