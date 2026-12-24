//! DllBattle:0x00069DB4 sub_DllBattle_00069DB4
#include "types.h"
#include "DllBattle/Unk_DllBattle_NodeList.h"
#include "DllBattle/Unk_0007CA20.h"
extern "C" void sub_DllBattle_00051108(Unk_DllBattle_Node *);
extern "C" Unk_DllBattle_Node *sub_DllBattle_000512AC(Unk_DllBattle_Node *);
extern "C" Unk_DllBattle_Node *sub_DllBattle_000512FC(int, s32);
extern "C" void sub_DllBattle_00069DB4(Unk_0007CA20 *arg0, u32 id) {
    s32 side = arg0->f_DllBattle_0007CA20();
    for (Unk_DllBattle_Node *p = sub_DllBattle_000512FC(0, side); p != 0; ) {
        if (p->GetM38() == id) {
            sub_DllBattle_00051108(p);
            p = sub_DllBattle_000512FC(0, side);
        } else {
            p = sub_DllBattle_000512AC(p);
        }
    }
}
