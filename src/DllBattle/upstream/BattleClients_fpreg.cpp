//@flags: fpreg
// from lovinitvernon/oras-decomp (CC0), src/DllBattle/unsorted/BattleClients.cpp
#include "types.h"
#include "DllBattle/upstream/BattleClients.h"

// Lets every client of a battle do its next step
// (all names are guesses).

struct Unk_DllBattle_Say;
struct Btl_Client_BattleClients;
struct Unk_DllBattle_View;
struct Unk_DllBattle_Battle;

extern "C" {
void* f_DllBattle_000006D0();
bool f_DllBattle_000006D8(void*);
bool f_DllBattle_000006E0(void*);
void f_DllBattle_0007B8AC(void*);
}

static void Copy(Unk_DllBattle_Say* to, const Unk_DllBattle_Say* from) {
    to->a = from->a;
    to->b = from->b;
    to->c = from->c;
    to->d = from->d;
    to->e = from->e;
}

//! DllBattle:0x00017570 f_DllBattle_00017570
extern "C" bool f_DllBattle_00017570(Unk_DllBattle_Battle* me) {
    if ((me->flags & 1) == 0) {
        if (f_DllBattle_000006D8(f_DllBattle_000006D0()) || f_DllBattle_000006E0(f_DllBattle_000006D0())) {
            me->flags |= 1;
            for (u32 i = 0; i < 4; i++) {
                Btl_Client_BattleClients* one = me->clients[i];
                if (one != 0) {
                    one->flags |= 2;
                }
            }
        }
    } else if ((me->flags & 2) != 0) {
        return true;
    }
    bool any = false;
    for (u32 i = 0; i < 4; i++) {
        if (me->clients[i] != 0 && (me->clients[i]->*me->clients[i]->step)()) {
            any = true;
            Copy(&me->said, &me->clients[i]->said);
        }
    }
    f_DllBattle_0007B8AC(me->view);
    me->view->v34();
    return any;
}
