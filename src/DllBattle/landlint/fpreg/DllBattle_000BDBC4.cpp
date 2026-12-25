//@flags: fpreg
#include "types.h"
#include "DllBattle/BtlEventHandlers.h"

//! DllBattle:0x000BDBC4 f_DllBattle_000BDBC4
extern "C" void f_DllBattle_000BDBC4(Btl_Rec38* factor, Btl_MonCtx* flow, u8 pokemon) {
    if (f_DllBattle_00071668(3) == pokemon) {
        u8 other = f_DllBattle_00071668(6);
        Unk_DllBattle_PokeParam* target = f_DllBattle_00058C4C(flow, other);
        u8 i = 0;
        u8 n = 0;
        do {
            if (f_DllBattle_00078818(target, data_DllBattle_000DCDFE[i], 2) != 0) {
                n++;
            }
            i++;
        } while (i < 7);
        if (n != 0) {
            u8 pick = f_DllBattle_000506F8(n);
            i = 0;
            do {
                if (f_DllBattle_00078818(target, data_DllBattle_000DCDFE[i], 2) != 0) {
                    if (pick == 0) {
                        Btl_RequestRank *r = static_cast<Btl_RequestRank*>(f_DllBattle_0006FCC0(flow, 0xd, pokemon));
                        r->unk_C[0] = other;
                        r->unk_16 = 1;
                        r->unk_4 = data_DllBattle_000DCDFE[i];
                        r->unk_17 = 2;
                        r->unk_18_1 = 0;
                        r->unk_18_2 = 1;
                        r->unk_18_4 = 1;
                        f_DllBattle_0006D88C(flow, r);
                        return;
                    }
                    pick--;
                }
                i++;
            } while (i < 7);
        }
    }
}
