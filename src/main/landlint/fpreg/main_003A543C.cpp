//@flags: fpreg
//! 0x003A543C sub_main_003A543C
#include "types.h"
#include "main/SoundHandle.h"
#include "main/SoundSystem.h"

extern "C" s32 sub_main_00152EFC(void *mgr, u32 bankId);
extern "C" void sub_main_0032DF1C(void **out, gfl::snd::SoundHandle *h);
extern "C" void sub_main_0032DEE8(void **out);
extern "C" void sub_main_003301BC(void *obj, s32 arg, f32 vol);

extern f32 data_005A46DC[13];
extern f32 data_005A4710[13];

static __forceinline f32 PanScale(f32 vol, f32 step, u32 q) {
    if ((q & 1) != 0) {
        vol *= step;
    }
    q >>= 1;
    while (q != 0) {
        q -= 1;
        vol = vol * step * step;
    }
    return vol;
}

extern "C" void sub_main_003A543C(gfl::snd::SoundSystem *arg0, u32 arg1, s32 arg2, s32 arg3) {
    s32 arg2_l = arg2;
    u32 arg1_l = arg1;
    u32 count = arg0->m_handleCount;
    if (count <= arg1_l) {
        return;
    }
    s32 pan = arg3;
    const f32 *tbl;
    if (pan < 0) {
        pan = -pan;
        tbl = data_005A4710;
    } else {
        tbl = data_005A46DC;
    }
    u8 p = (u8)pan;
    u32 q = ((u32)p * 0xABu) >> 11;
    f32 vol = tbl[((u32)p % 12u)];
    if (q != 0) {
        vol = PanScale(vol, tbl[12], q);
    }
    s32 arg2_in_2 = arg2_l;
    if (!(count <= arg1_l)) {
        gfl::snd::SoundHandle *h = &arg0->m_handles[arg1_l];
        gfl::snd::SoundInstance *snd = h->m_sound;
        u32 bank;
        if (snd) bank = snd->m_bankId;
        if (!snd || sub_main_00152EFC(arg0->m_mgr, bank) != 1) {
            return;
        }
        void *sound;
        sub_main_0032DF1C(&sound, h);
        f32 vol_in = vol;
        s32 arg2_in = arg2_in_2;
        if (sound != 0) {
            sub_main_003301BC(sound, arg2_in, vol_in);
        }
        sub_main_0032DEE8(&sound);
    }
}
