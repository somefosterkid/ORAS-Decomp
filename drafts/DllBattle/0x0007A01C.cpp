//@flags: fpreg
//! DllBattle:0x0007A01C sub_DllBattle_0007A01C
#include "types.h"
#include "DllBattle/Unk_DllBattle_PokeParam.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllBattle_000003A8(...);
extern "C" int sub_DllBattle_00000408(...);
extern "C" int sub_DllBattle_00000410(...);
extern "C" undefined4 sub_DllBattle_00078024(...);
extern "C" void sub_DllBattle_00079B48(...);
extern "C" int sub_DllBattle_00079B78(...);
extern int data_00079DA4;
//! DllBattle:0x0007A01C sub_DllBattle_0007A01C
#include "DllBattle/Unk_DllBattle_NodeList.h"
static __forceinline Unk_DllBattle_PokeMove *MoveAt(Unk_DllBattle_PokeParam *p, u8 i) {
    if (p->m_152 <= i) sub_DllBattle_000003A8(0, 0, 0);
    return &p->m_116[i];
}
static __forceinline u8 HasPP(Unk_DllBattle_PokeParam *p, u8 i) {
    if (i < p->m_152) return p->m_116[i].m_8;
    else sub_DllBattle_000003A8(0, 0, 0);
    return 0;
}
extern "C" undefined4 sub_DllBattle_0007A01C(undefined4 * param_1, Unk_DllBattle_PokeParam * poke, undefined4 param_3) {
    u8 *buf_at;
    int count = 0;
    u32 num = poke->m_152;
    for (u32 i = 0; i < num; i++) {
        if (sub_DllBattle_00079B78(param_1, poke, MoveAt(poke, i)->m_6, 0) == 0) {
            if (HasPP(poke, i)) {
                count++;
            }
        }
    }
    if (count != 0) {
        return 0;
    }
    undefined1 buf[16];
    undefined4 ctx = *param_1;
    undefined4 list = param_1[2];
    const int &kA5 = 0xa5;
    buf_at = buf;
    sub_DllBattle_00000408(data_DllBattle_001092B0.m_54, buf_at);
    undefined4 arg1_1 = list;
    undefined4 r = sub_DllBattle_00078024(ctx, arg1_1, poke, kA5);
    sub_DllBattle_00000410(data_DllBattle_001092B0.m_54, buf_at);
    sub_DllBattle_00079B48(param_3, 0xa5, r, 0);
    return 1;
}
