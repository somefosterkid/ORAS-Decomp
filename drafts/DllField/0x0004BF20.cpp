//! DllField:0x0004BF20 sub_DllField_0004BF20
#include "types.h"
#include "Pawn/amx.h"
#include "DllField/sub_DllField_00002308.h"
#include "DllField/Unk_DllField_EffectReq_0005D008.h"
#include "DllField/Unk_DllField_TwinForms.h"

extern "C" s32 sub_DllField_000022E8(AMX *amx, cell addr, cell **phys);
extern "C" s32 sub_DllField_000022F0(char *dest, const cell *source, s32 useWchar, u32 size);
extern "C" void sub_DllField_000022F8(Unk_DllField_TwinForms *self, void *heap, void *field, s32 arg);
extern "C" void sub_DllField_00002300(Unk_DllField_TwinForms *self);
extern "C" void sub_DllField_00002310(Unk_DllField_TwinForms *self, s32 kind);
extern "C" void sub_DllField_00002318(Unk_DllField_TwinForms *self);

extern "C" s32 sub_DllField_0004BF20(AMX *amx, const cell *params) {
    cell *addr;
    char name[4];
    Unk_DllField_TwinForms twin;
    s32 max = params[3];
    s32 all = params[4] != 0;
    sub_DllField_000022E8(amx, params[1], &addr);
    sub_DllField_000022F0(name, addr, 0, sizeof(name));
    sub_DllField_000022E8(amx, params[2], &addr);
    Unk_DllField_EffectWork *work = sub_DllField_00001048();
    sub_DllField_000022F8(&twin, sub_DllField_00000278(8), work->m_sys0C, 0);
    if (all) {
        sub_DllField_00002300(&twin);
    } else if (sub_DllField_00002308(name, "chi") == 0) {
        sub_DllField_00002310(&twin, 0);
    } else if (sub_DllField_00002308(name, "zen") == 0) {
        sub_DllField_00002310(&twin, 1);
    }
    s32 count = twin.GetCount();
    s32 i = 0;
    while (i < count && i < max) {
        const Unk_DllField_TwinEntry *entry = twin.GetEntry(i);
        if (entry == 0) {
            sub_DllField_00000330(0, 0, 0);
            sub_DllField_00002318(&twin);
            return 0;
        }
        cell *dst = addr + i * 2;
        dst[0] = (entry->m_0 << 16) | entry->m_2;
        cell lo = entry->m_4;
        i++;
        dst[1] = lo;
    }
    sub_DllField_00002318(&twin);
    return count;
}
