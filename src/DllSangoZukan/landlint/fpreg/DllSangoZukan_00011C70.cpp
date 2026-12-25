//@flags: fpreg
//! DllSangoZukan:0x00011C70 sub_DllSangoZukan_00011C70
#include "types.h"
#include "DllSangoZukan/Unk_sub_DllSangoZukan_00011C70.h"
#include "DllSangoZukan/sub_DllSangoZukan_000001A8.h"
#include "DllSangoZukan/sub_DllSangoZukan_000009F0.h"
#include "DllSangoZukan/sub_DllSangoZukan_000009F8.h"
#include "DllSangoZukan/sub_DllSangoZukan_00000A00.h"
#include "DllSangoZukan/sub_DllSangoZukan_00000A08.h"
#include "DllSangoZukan/sub_DllSangoZukan_000161F8.h"
#include "DllSangoZukan/sub_DllSangoZukan_00016268.h"


static const u8 sMotions[11] = {0, 1, 2, 8, 9, 10, 11, 12, 13, 14, 15};
static const Unk_sub_DllSangoZukan_00011C70_Rec sFormMotions[2] = {
    {681, 0, 13, 0},
    {681, 1, 9, 0},
};


static __forceinline bool IsAllowed(Unk_sub_DllSangoZukan_00011C70_Self *self, const u16 &species, const u8 &form, u32 index)
{
    bool ok = true;
    for (u32 j = 0; j < 2; j++) {
        if (sFormMotions[j].m_0 == species && sFormMotions[j].m_2 == form && sFormMotions[j].m_3 == sMotions[index]) {
            s32 flag = sFormMotions[j].m_4;
            if (flag != 1) {
                return false;
            }
            bool seen[2] = {false, false};
            Unk_DllSangoZukan_Key key;
            key.m_0.m_species = species;
            key.m_0.m_form = 0;
            key.m_4b.m_4lo = 0;
            key.m_0.m_3 = 2;
            key.m_4b.m_4hi = 0;
            key.m_8 = self->m_18->m_BF8;
            for (int i = 0; i < 2; i++) {
                for (int k = 0; k < 2; k++) {
                    s8 value = k ? 1 : 0;
                    key.m_4b.m_4lo = value;
                    if (sub_DllSangoZukan_00000A00(&self->m_18->m_10->m_0->m_13648, &key)) {
                        seen[i] = true;
                    }
                }
                if (!seen[i]) {
                    ok = false;
                }
            }
            break;
        }
    }
    return ok;
}

static __forceinline void SetState(Unk_DllSangoZukan_vtable_00030DAC *view, bool first)
{
    if (view->m_45 == 0) {
        if (!first && view->m_44 != 0 && view->m_34 != 0 && view->m_35 != 0) {
            if (view->m_40 > view->m_4c) {
                view->m_40 = view->m_4c;
                sub_DllSangoZukan_000161F8(view);
            }
        }
        view->m_44 = first;
    }
}

extern "C" void sub_DllSangoZukan_00011C70(Unk_sub_DllSangoZukan_00011C70_Self *self)
{
    if (self->m_18->m_44 != 0) {
        Unk_DllSangoZukan_Motion *handle = sub_DllSangoZukan_00016268(self->m_18->m_44);
        if (handle != 0) {
            u8 form = ((const Unk_sub_DllSangoZukan_00011C70_Entry &) (self->m_140[self->m_5EC])).m_2;
            u16 species = ((const Unk_sub_DllSangoZukan_00011C70_Entry &) (self->m_140[self->m_5EC])).m_0;
            u32 start = 0;
            s32 current = sub_DllSangoZukan_000009F0(handle);
            for (int i = 0; i < 11; i++) {
                if (sMotions[i] == current) {
                    start = i;
                    break;
                }
            }
            u32 index = start;
            for (u32 n = 0; n < 11; n++) {
                index = (index + 1) % 11;
                if (sub_DllSangoZukan_000009F8(handle, sMotions[index]) && IsAllowed(self, species, form, index) && sub_DllSangoZukan_00000A08(handle, sMotions[index])) {
                    break;
                }
            }
            if (index != start) {
                sub_DllSangoZukan_000001A8(handle, sMotions[index], 0);
                SetState(self->m_18->m_44, index == 0);
            }
        }
    }
}
