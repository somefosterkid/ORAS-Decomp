//@flags: fpreg
//! DllBattle:0x000B9F64 sub_DllBattle_000B9F64
#include "types.h"
#include "DllBattle/BtlEventHandlers.h"
#include "DllBattle/sub_DllBattle_00061A04.h"
#include "DllBattle/Unk_00061A04_0007C71C.h"

static __forceinline void AddMoves(Unk_DllBattle_PokeParam *const &poke, u16 *const &moves, u8 &num)
{
    u8 moveCount = poke->GetMoveCount();
    for (u8 j = 0; j < moveCount; j++) {
        u16 move = f_DllBattle_0005ADD4(poke, j);
        if (!f_DllBattle_000AD930(move)) {
            moves[num++] = move;
        }
    }
}

extern "C" void sub_DllBattle_000B9F64(Btl_Rec38 *factor, Btl_MonCtx *flow, u32 pokeId, s32 *work)
{
    if (f_DllBattle_00071668(2) == pokeId) {
        Unk_00061A04_0007C71C *party = f_DllBattle_0004F878(flow, pokeId);
        u16 *moves = reinterpret_cast<u16 *>(f_DllBattle_0005070C(flow, 0x30));
        u8 num = 0;
        u32 members = f_DllBattle_0007FE24(party);
        for (u8 i = 0; i < members; i++) {
            Unk_DllBattle_PokeParam *poke = sub_DllBattle_00061A04(party, i);
            if (f_DllBattle_0007CA20(poke) != pokeId && (f_DllBattle_00063DCC(poke) || f_DllBattle_0005A35C(poke))) {
                AddMoves(poke, moves, num);
            }
        }
        if (num != 0) {
            u16 *pick = &moves[(u8)f_DllBattle_000506F8(num)];
            u32 result = f_DllBattle_00077FC4(flow, pokeId, *pick);
            f_DllBattle_0006B618(0x12, *pick);
            f_DllBattle_0006B618(0xd, result);
        }
    }
}
