//@flags: fpreg
//! DllBattle:0x000B521C sub_DllBattle_000B521C
#include "types.h"
#include "DllBattle/Unk_DllBattle_NodeList.h"
#include "DllBattle/Unk_DllBattle_PokeParam.h"
#include "DllBattle/BtlIdQueryTbl.h"
extern "C" u8 sub_DllBattle_0007CA20(const void *);
extern "C" Unk_DllBattle_Node *sub_DllBattle_00050EFC(u32, u32, u32, u32, u32, s32, u32);
extern "C" u32 sub_DllBattle_0007A8BC(Unk_DllBattle_PokeParam *self, u32);
#include "DllBattle/Unk_000892A0.h"
#include "DllBattle/BtlSmallObjs.h"
extern "C" void sub_DllBattle_00050EC8(Unk_DllBattle_Node *, int, int);
extern "C" int sub_DllBattle_000892A0(Unk_DllBattle_Node *);
static __forceinline Unk_DllBattle_Node *Ask(Unk_DllBattle_PokeParam *self, u32 id) {
    for (u32 i = 0; i < 0xB8; i++) {
        if (data_DllBattle_000DDA04[i].m_id == id) {
            u32 out;
            u16 v = sub_DllBattle_0007A8BC(self, 0xC);
            u8 b = sub_DllBattle_0007CA20(self);
            s32 q = data_DllBattle_000DDA04[i].m_query(&out);
            return sub_DllBattle_00050EFC(5, id, 6, v, b, q, (u16)out);
        }
    }
    return 0;
}
extern "C" Unk_DllBattle_Node *sub_DllBattle_000B521C(Unk_DllBattle_PokeParam *self, u16 id) {
    if (id == 0) {
        return 0;
    }
    Unk_DllBattle_Node *node = Ask(self, id);
    if (node == 0) {
        return 0;
    }
    sub_DllBattle_000892A0(node);
    sub_DllBattle_00050EC8(node, 6, 1);
    return node;
}
