//! DllField:0x0004DF8C sub_DllField_0004DF8C
#include "types.h"
#include "Pawn/amx.h"
#include "DllField/sub_DllField_00002308.h"
#include "DllField/Unk_DllField_EffectReq_0005D008.h"
#include "DllField/Unk_DllField_TwinForms.h"

extern "C" s32 sub_DllField_000022E8(AMX *amx, cell addr, cell **phys);
extern "C" s32 sub_DllField_000022F0(char *dest, const cell *source, s32 useWchar, u32 size);
extern "C" void sub_DllField_000022F8(Unk_DllField_TwinForms *self, void *heap, void *field, s32 arg);
extern "C" s32 sub_DllField_00002540(Unk_DllField_TwinForms *self, s32 a1);
extern "C" s32 sub_DllField_00002548(Unk_DllField_TwinForms *self, s32 a1, s32 all);
extern "C" s32 sub_DllField_00002550(Unk_DllField_TwinForms *self, s32 a1, s32 all);
extern "C" void sub_DllField_00002318(Unk_DllField_TwinForms *self);

extern "C" s32 sub_DllField_0004DF8C(AMX *amx, const cell *params) {
    s32 max = params[3];
    cell *addr = 0;
    s32 all = params[4] != 0;
    char name[8];
    Unk_DllField_TwinForms twin;
    sub_DllField_000022E8(amx, params[1], &addr);
    sub_DllField_000022F0(name, addr, 0, sizeof(name));
    sub_DllField_000022E8(amx, params[2], &addr);
    Unk_DllField_EffectWork *work = sub_DllField_00001048();
    sub_DllField_000022F8(&twin, sub_DllField_00000278(8), work->m_sys0C, 0);
    if (sub_DllField_00002308(name, "all") == 0) {
        if (sub_DllField_00002540(&twin, 1)) {
            s32 count = twin.GetCount();
            s32 i = 0;
            while (i < count && i < max) {
                const Unk_DllField_TwinEntry *entry = twin.GetEntry(i);
                if (entry == 0) {
                    sub_DllField_00000330(0, 0, 0);
                    sub_DllField_00002318(&twin);
                    return 0;
                }
                cell *out = &addr[i * 2];
                out[0] = (entry->m_0 << 16) | entry->m_2;
                out[1] = entry->m_4;
                i++;
            }
            sub_DllField_00002318(&twin);
            return 1;
        }
    } else if (sub_DllField_00002308(name, "zen") == 0) {
        s32 result = sub_DllField_00002548(&twin, 1, all);
        sub_DllField_00002318(&twin);
        return result;
    } else if (sub_DllField_00002308(name, "chi_see") == 0) {
        s32 result = sub_DllField_00002548(&twin, 0, all);
        sub_DllField_00002318(&twin);
        return result;
    } else if (sub_DllField_00002308(name, "chi_get") == 0) {
        s32 result = sub_DllField_00002550(&twin, 0, all);
        sub_DllField_00002318(&twin);
        return result;
    }
    sub_DllField_00002318(&twin);
    return 0;
}
