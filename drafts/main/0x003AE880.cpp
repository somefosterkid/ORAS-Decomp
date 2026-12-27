//@flags: fpreg
//! 0x003AE880 sub_main_003AE880
#include <math.h>
#include <string.h>
#include "types.h"
#include "main/Unk_main_003AE880.h"

extern "C" void *sub_main_0012BB30(void *heap, s32 size, s32 align, s32 flag);
extern "C" f32 sub_main_004F4520(f32 *whole, f32 x);
extern "C" void sub_main_0054EC14(Unk_Player3AE *player, f32 frame, f32 *out, s32 count);
extern "C" void sub_main_0054EFCC(Unk_Player3AE *player, f32 frame, f32 *out, s32 count);
extern "C" const f32 data_005A4300[];

static __forceinline void Sample(Unk_Player3AE *const &player, f32 frame, f32 *out) {
    if (player->m_18.s < 0x43800000) {
        sub_main_0054EC14(player, frame, out, 0);
    } else {
        sub_main_0054EFCC(player, frame, out, 0);
    }
}

extern "C" void sub_main_003AE880(Unk_Sampler3AE *self) {
    Unk_Player3AE *player = &self->m_04;
    Unk_FloatWord3AE step;
    step.f = player->m_1C.f;
    f32 frame = player->m_10;
    f32 *out = self->m_28;
    f32 next = frame + player->m_1C.f;
    if (step.f == 0.0f || step.s >= 0x3F000011) {
        {
            if (player->m_18.s < 0x43800000) {
                sub_main_0054EC14(player, next, out, 0);
            } else {
                sub_main_0054EFCC(player, next, out, 0);
            }
        }
        return;
    }
    f32 target = next;
    f32 whole;
    f32 nextWhole;
    f32 frac = sub_main_004F4520(&whole, frame);
    f32 nextFrac = sub_main_004F4520(&nextWhole, target);
    f32 *keep = self->m_2C;
    bool created = false;
    if (keep == 0) {
        Unk_Heap3AE *heap = self->m_3C;
        s32 size = (self->m_48 * 9 + player->m_22) * sizeof(f32);
        keep = (f32 *)sub_main_0012BB30(heap, size, heap->v_1C(), 1);
        self->m_2C = keep;
        created = true;
    }
    Unk_Player3AE * player_in = player;
    f32 h0 = nextFrac;
    if (created | (fabsf(frac) <= data_005A4300[4])) {
        Sample(player_in, player_in->m_10 + 1.0f, keep);
    } else {
        f32 half = step.f * 0.5f;
        bool up = fabsf(1.0f - nextFrac) <= half;
        if (up || fabsf(h0) <= half) {
            memcpy(out, keep, (self->m_48 * 9 + player_in->m_22) * sizeof(f32));
            if (up) {
                target = nextWhole + 1.0f;
            } else {
                target = nextWhole;
            }
        }
    }
    f32 prev = player_in->m_10;
    player_in->m_10 = target;
    player_in->m_14 = prev;
}
