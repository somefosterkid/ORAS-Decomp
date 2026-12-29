//@flags: fpreg
// from lovinitvernon/oras-decomp (CC0), src/DllBattle/unsorted/f_DllBattle_000D0B04.cpp
#include "DllBattle/upstream/f_DllBattle_000D0B04.h"
extern "C" {
extern const u32 data_DllBattle_00109330[7];
void* f_DllBattle_00000568(void* array, void* ctor, u32 size, u32 count);
s32 f_DllBattle_00000A80(void* model);
void* f_DllBattle_00001C70(u32 size, void* heap);
void f_DllBattle_00001F10(void* model, Btl_Setup_f_DllBattle_000D0B04* setup, u32 a2, u32 a3, Unk_DllBattle_Extra extra);
s32 f_DllBattle_00001F18(void* model, s32 material, u32 name);
void f_DllBattle_00001F20(void* model, s32 material, s32 at, void* part);
Unk_DllBattle_Parts_f_DllBattle_000D0B04* f_DllBattle_000D0AB4(Unk_DllBattle_Parts_f_DllBattle_000D0B04* me);
}
//! DllBattle:0x000D0B04 f_DllBattle_000D0B04
extern "C" void f_DllBattle_000D0B04(Unk_DllBattle_ShaderModel* me, Btl_Setup_f_DllBattle_000D0B04* setup, u32 a2, u32 a3, Unk_DllBattle_Extra extra) {
    f_DllBattle_00001F10(me, setup, a2, a3, extra);
    s32 made = f_DllBattle_00000A80(me);
    me->count = made;
    u32 count = made;  // needed for the match
    void* parts = f_DllBattle_00001C70(made * sizeof(Unk_DllBattle_Parts_f_DllBattle_000D0B04), setup->heap);
    if (parts != 0) {
        parts = f_DllBattle_00000568(parts, reinterpret_cast<void*>(f_DllBattle_000D0AB4), sizeof(Unk_DllBattle_Parts_f_DllBattle_000D0B04), count);
    }
    me->parts = static_cast<Unk_DllBattle_Parts_f_DllBattle_000D0B04*>(parts);
    for (s32 i = 0; i < me->count; i++) {
        for (s32 j = 0; j < 7; j++) {
            s32 at = f_DllBattle_00001F18(me, i, data_DllBattle_00109330[j]);
            if (at >= 0) {
                me->parts[i].at[j] = at;
                f_DllBattle_00001F20(me, i, me->parts[i].at[j], me->parts[i].parts[j]);
            }
        }
    }
}
