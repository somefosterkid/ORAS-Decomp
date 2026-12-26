//@flags: O2
//! DllBattle:0x000D150C sub_DllBattle_000D150C
#include "types.h"
#include "DllBattle/Unk_sub_DllBattle_000D150C_Arg0.h"

extern "C" void sub_DllBattle_000003A8(u32 a, u32 b, u32 c);
extern "C" s32 sub_DllBattle_00073F0C(s32 a, u32 b, u8 c);

static __forceinline u8 MakePos(u32 pos, u8 index)
{
    if (!(pos & 1)) {
        return index * 2;
    }
    return 1 + index * 2;
}

static __forceinline u32 Value1(u32 client_1, u32 num1, u32 num2) { return ( client_1 & num1 ) ^ num2; }
extern "C" u8 sub_DllBattle_000D150C(Unk_sub_DllBattle_000D150C_Arg0 *obj, u32 kind, u32 pos, u8 *out)
{
    Unk_sub_DllBattle_000D150C_Arg0 *obj_s = obj;
    if (pos >= 10) {
        sub_DllBattle_000003A8(0, 0, 0);
    }
    u32 client = obj->m_7ec[pos];
    u32 count = 0;
    u32 half = pos >> 1;
    u32 enemy = Value1(client, 1, 1);
    switch (kind) {
    default:
    case 0:
        sub_DllBattle_000003A8(0, 0, 0);
        return 0;
    case 1:
    case 6:
        {
            u32 num = obj->m_828[enemy]->m_bc;
            for (u32 i = 0; num > i; i++) {
                out[count] = sub_DllBattle_00073F0C(4, pos, i);
                count++;
            }
            break;
        }
    case 2:
        {
            u32 num = obj->m_828[enemy]->m_bc;
            for (u32 i = 0; num > i; i++) {
                out[count] = sub_DllBattle_00073F0C(4, pos, i);
                count++;
            }
            u32 own = obj->m_828[client]->m_bc;
            for (u32 j = 0; j < own; j++) {
                if (j == half) {
                    continue;
                }
                out[count] = MakePos(pos, j);
                count++;
            }
            break;
        }
    case 3:
        {
            u32 own = obj_s->m_828[client]->m_bc;
            for (u32 j = 0; j < own; j++) {
                out[count] = MakePos(pos, j);
                count++;
            }
            break;
        }
    case 4:
    case 7:
        {
            u32 own = obj_s->m_828[client]->m_bc;
            for (u32 j = 0; j < own; j++) {
                if (j == half) {
                    continue;
                }
                out[count] = MakePos(pos, j);
                count++;
            }
            break;
        }
    case 5:
    case 8:
        {
            u32 num = obj_s->m_828[enemy]->m_bc;
            for (u32 i = 0; num > i; i++) {
                out[count] = sub_DllBattle_00073F0C(4, pos, i);
                count++;
            }
            u32 own = obj_s->m_828[client]->m_bc;
            for (u32 j = 0; j < own; j++) {
                out[count] = MakePos(pos, j);
                count++;
            }
            break;
        }
    case 9:
        {
            u32 own = obj_s->m_828[client]->m_bc;
            for (u32 j = 0; j < own; j++) {
                if (j == half + 1 || j == half - 1) {
                    out[count] = MakePos(pos, j);
                    count++;
                }
            }
            break;
        }
    }
    return count;
}
