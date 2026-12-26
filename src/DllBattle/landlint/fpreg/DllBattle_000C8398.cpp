//@flags: fpreg
//! DllBattle:0x000C8398 sub_DllBattle_000C8398
#include "types.h"
#include "DllBattle/sub_DllBattle_00071668.h"
#include "DllBattle/sub_DllBattle_00058C4C.h"
#include "DllBattle/sub_DllBattle_000504E4.h"
#include "DllBattle/sub_DllBattle_0004FA98.h"
#include "DllBattle/Unk_DllBattle_Cmd25_C8398.h"

extern "C" u16 sub_DllBattle_0001E098(void *a0, Unk_DllBattle_PokeParam *a1, s32 a2);
#include "DllBattle/Unk_00051210.h"
#include "BattleTeamLink.h"
#include "DllBattle/sub_DllBattle_000511D8.h"
#include "DllBattle/sub_DllBattle_00051210.h"
#include "DllBattle/sub_DllBattle_0006D88C.h"
#include "DllBattle/sub_DllBattle_0006FCC0.h"
extern "C" void sub_DllBattle_0008020C(void *a0);

static __forceinline void SortBySpeed(void *ctx, u8 *ids, u32 n, u32 pokemon, bool addBonus)
{
    static u16 s_speeds[6];
    if (n >= 6) {
        sub_DllBattle_000003A8(0, 0, 0);
        return;
    }
    for (u32 i = 0; i < n; i++) {
        s_speeds[i] = sub_DllBattle_0001E098(ctx, sub_DllBattle_00058C4C(ctx, ids[i]), 1);
        if (addBonus && sub_DllBattle_000504E4(pokemon, ids[i])) {
            s_speeds[i] += 5;
        }
    }
    for (u32 i = 0; i < n; i++) {
        for (u32 j = i + 1; j < n; j++) {
            if (s_speeds[j] < s_speeds[i]) {
                u16 speed = s_speeds[i];
                s_speeds[i] = s_speeds[j];
                s_speeds[j] = speed;
                u8 id = ids[i];
                ids[i] = ids[j];
                ids[j] = id;
            }
        }
    }
}

static inline bool Part_sub_DllBattle_000C8398(void *ctx, u32 pokemon, u32 *work) {
    return sub_DllBattle_00058C4C(ctx, pokemon)->GetM12() == 0 && work[0] == 0 && sub_DllBattle_00071668(0x4e) == 0;
}
extern "C" void sub_DllBattle_000C8398(void *factor, void *ctx, u32 pokemon, u32 *work)
{
    if (sub_DllBattle_00071668(3) == pokemon) {
        if (Part_sub_DllBattle_000C8398(ctx, pokemon, work)) {
            u8 *ids = reinterpret_cast<u8 *>(work);
            u32 n = sub_DllBattle_00071668(5);
            for (u32 i = 0; i < n; i++) {
                ids[i] = sub_DllBattle_00071668((u8)(i + 6));
            }
            SortBySpeed(ctx, ids, n, pokemon, true);
            for (u32 i = 0; i < n; i++) {
                Unk_DllBattle_PokeParam *param = sub_DllBattle_00058C4C(ctx, ids[i]);
                if (param->GetM12() != 0 && sub_DllBattle_0004FA98(ctx, pokemon, ids[i]) == 0) {
                    Unk_DllBattle_Cmd25_C8398 *cmd = reinterpret_cast<Unk_DllBattle_Cmd25_C8398 *>(sub_DllBattle_0006FCC0(ctx, 0x25, pokemon));
                    cmd->m_flags |= 0x800000;
                    cmd->m_04 = ids[i];
                    sub_DllBattle_00051210(&cmd->m_08, 2, 0x427);
                    sub_DllBattle_000511D8(&cmd->m_08, pokemon);
                    sub_DllBattle_000511D8(&cmd->m_08, ids[i]);
                    sub_DllBattle_000511D8(&cmd->m_08, param->GetM12());
                    sub_DllBattle_0006D88C(ctx, cmd);
                    break;
                }
            }
            sub_DllBattle_0008020C(factor);
        }
    }
}
