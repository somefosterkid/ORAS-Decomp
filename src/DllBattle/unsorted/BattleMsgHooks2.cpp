#include "types.h"

// Battle hooks that submit a message work block (the message setup takes work + 1).
u32 f_DllBattle_00071668(u8 key);
u32* f_DllBattle_0006FCC0(void* ctx, u32 kind, u32 pokeId);
void f_DllBattle_00051210(u32* param, u32 mode, u32 msgId);
void f_DllBattle_0006D88C(void* ctx, u32* work);
void f_DllBattle_00050308(void* ctx, u32 pokeId, u32 flag);

//! DllBattle:0x000C10BC f_DllBattle_000C10BC
void f_DllBattle_000C10BC(u32 a, void* ctx, u32 pokeId)
{
    u32* work = f_DllBattle_0006FCC0(ctx, 3, pokeId);
    f_DllBattle_00051210(work + 1, 1, 0x73);
    f_DllBattle_0006D88C(ctx, work);
}

//! DllBattle:0x000C16D8 f_DllBattle_000C16D8
void f_DllBattle_000C16D8(u32 a, void* ctx, u32 pokeId)
{
    u32* work = f_DllBattle_0006FCC0(ctx, 3, pokeId);
    f_DllBattle_00051210(work + 1, 1, 0x74);
    f_DllBattle_0006D88C(ctx, work);
}

//! DllBattle:0x000BADEC f_DllBattle_000BADEC
void f_DllBattle_000BADEC(u32 a, void* ctx, u32 pokeId)
{
    if (f_DllBattle_00071668(3) == pokeId) {
        f_DllBattle_00050308(ctx, pokeId, 1);
        u32* work = f_DllBattle_0006FCC0(ctx, 3, pokeId);
        f_DllBattle_00051210(work + 1, 1, 0xFF);
        f_DllBattle_0006D88C(ctx, work);
    }
}
