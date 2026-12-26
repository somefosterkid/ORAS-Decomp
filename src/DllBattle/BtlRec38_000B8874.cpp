#include "types.h"
#include "DllBattle/BtlEventHandlers.h"
static inline bool CanTake(Btl_MonCtx* flow, u8 pokemon, const s32* work) { return f_DllBattle_00058C4C(flow, pokemon)->GetM12() == 0 && work[0] == 0; }
//~ DllBattle:0x000B8874 f_DllBattle_000B8874
extern "C" void f_DllBattle_000B8874(Btl_Rec38* factor, Btl_MonCtx* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(3) == pokemon) {
        bool take = CanTake(flow, pokemon, work);
        if (take) {
            u8 other = f_DllBattle_00071668(6);
            if (other != 0x1f) {
                Unk_DllBattle_PokeParam* target = f_DllBattle_00058C4C(flow, other);
                if (target->GetM12() != 0 && f_DllBattle_0004FA98(flow, pokemon, other) == 0) {
                    Btl_RequestBytesText* steal = static_cast<Btl_RequestBytesText*>(f_DllBattle_0006FCC0(flow, 0x25, pokemon));
                    steal->unk_4 = other;
                    f_DllBattle_00051210(&steal->text, 2, 0x427);
                    f_DllBattle_000511D8(&steal->text, pokemon);
                    f_DllBattle_000511D8(&steal->text, other);
                    f_DllBattle_000511D8(&steal->text, target->GetM12());
                    f_DllBattle_0006D88C(flow, steal);
                    Btl_RequestBytes* show = static_cast<Btl_RequestBytes*>(f_DllBattle_0006FCC0(flow, 0x3b, pokemon));
                    show->unk_4 = take;
                    show->unk_0_24 = 1;
                    f_DllBattle_0006D88C(flow, show);
                }
            }
        }
    }
}
