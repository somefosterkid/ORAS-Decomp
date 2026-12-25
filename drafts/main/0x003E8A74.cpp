//@flags: fpreg
//! 0x003E8A74 sub_main_003E8A74
#include "types.h"
#include "Unk_ActorState.h"
#include "proto/sub_00126174.h"

struct Unk_main_Actor;

extern "C" const u16 data_00587300[];
extern "C" const u16 data_00587324[];
extern "C" const u8 data_0058733A[];
extern "C" const u8 data_00587343[];

extern "C" Unk_main_Actor *sub_main_003B63DC(Unk_ActorHandle *list, u32 id);
extern "C" s32 sub_main_00153310(Unk_main_Actor *actor);
extern "C" s32 sub_main_004D3024(Unk_main_Actor *actor, u32 mode);
extern "C" s32 sub_main_004D3094(Unk_main_Actor *actor);
extern "C" s32 sub_main_004D192C(Unk_main_Actor *actor);
extern "C" u32 sub_main_0048AF80(u32 n);
extern "C" u32 sub_main_0014FD54(Unk_main_Actor *actor);
extern "C" void sub_main_0011F074(u32 a, u32 b, u32 c);
extern "C" void sub_main_003B5754(Unk_main_Actor *actor, u32 value);

static __forceinline void Step1(Unk_ActorHandle *list_s, s32 count) {
    for (s32 i = 0; i < count; i++) {
        Unk_main_Actor *actor = sub_main_003B63DC(list_s, i);
        if (!sub_main_00153310(actor) || sub_main_004D3024(actor, 2) || sub_main_004D3094(actor)) {
            continue;
        }
        if (sub_main_004D192C(actor) == 0x35 && !sub_main_0048AF80(10)) {
            s32 r = sub_main_0048AF80(100);
            s32 tens = (sub_main_0014FD54(actor) - 1) / 10;
            if (tens > 9) {
                sub_main_0011F074(0, 0, 0);
            } else {
                for (s32 j = 0; j < 9; j++) {
                    if (data_0058733A[j] > r) {
                        sub_main_003B5754(actor, data_00587300[j + tens]);
                        break;
                    }
                    if (r >= 98 && r <= 99) {
                        sub_main_003B5754(actor, data_00587324[99 - r + tens]);
                        break;
                    }
                }
            }
        } else if (sub_main_004D192C(actor) == 0x76) {
            u32 tens = (sub_main_0014FD54(actor) - 1) / 10;
            if (tens >= 10) {
                sub_00126174(0, 0, 0);
            }
            if (sub_main_0048AF80(100) < data_00587343[tens]) {
                sub_main_003B5754(actor, 0x5e);
            }
        }
    }
}
extern "C" void sub_main_003E8A74(const void *arg0, Unk_ActorHandle *list) {
    Unk_ActorHandle *list_s = list;
    s32 count = list->GetCount();
    Step1(list_s, count);
}
