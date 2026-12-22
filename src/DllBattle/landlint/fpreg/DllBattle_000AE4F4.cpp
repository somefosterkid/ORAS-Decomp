//@flags: fpreg
//! DllBattle:0x000AE4F4 sub_DllBattle_000AE4F4
#include "types.h"
#include "DllBattle/Unk_DllBattle_NodeList.h"
extern "C" Unk_DllBattle_Node *sub_DllBattle_000512AC(Unk_DllBattle_Node *);
extern "C" Unk_DllBattle_Node *sub_DllBattle_000512FC(int, s32);
static inline bool M2cNoneWithId(s32 id, s32 group) {
    for (Unk_DllBattle_Node *p = sub_DllBattle_000512FC(1, group); p != 0; p = sub_DllBattle_000512AC(p)) {
        if (p->GetM38() == id) return false;
    }
    return true;
}
extern "C" s32 sub_DllBattle_000AE4F4(s32 arg0, s32 arg1) {
    return !M2cNoneWithId(arg0, arg1);
}
