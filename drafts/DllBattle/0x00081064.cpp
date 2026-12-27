//@flags: noai
//! DllBattle:0x00081064 sub_DllBattle_00081064
#include "types.h"
#include "Unk_main_vtable_005DF560.h"
#include "DllBattle/Unk_DllBattle_Bits78.h"

// kept for its caller
// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

extern "C" uint sub_DllBattle_00077808(uint param_1)
{
  uint param_1_c = param_1;
  uint uVar1;
  uint uVar2;
  
  uVar2 = param_1_c & 7;
  uVar1 = (param_1_c & 0x1ffffff) >> 9;
  if (uVar2 != 1 && uVar2 != 3) {
    if (uVar2 == 4) {
      uVar1 = (param_1_c & 0x7fffffff) >> 0xf;
    }
    else if (uVar2 != 2) {
      uVar1 = 0;
    }
  }
  return uVar1;
}

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

static inline void PushArg(Unk_DllBattle_Flags *msg, u32 value) {
    if (8 > msg->m_field) {
        ((u32 *)msg)[1 + msg->m_field++] = value;
    }
}

extern "C" void sub_DllBattle_00081064(u32 kind, u32 param, Unk_main_vtable_005DF560 *mon, Unk_DllBattle_Flags *msg) {
    u32 param_s = param;
    Unk_DllBattle_Flags * msg_c = msg;
    s32 id = -1;
    switch (kind) {
    case 4:
        id = 0xFF;
        break;
    case 1:
        id = 0x111;
        break;
    case 3:
        id = 0x120;
        break;
    case 2:
        id = 0x132;
        break;
    case 6:
        id = 0x159;
        break;
    case 7:
        id = 0x147;
        break;
    case 9:
        id = 0x141;
        break;
    case 0xB:
        id = 0x238;
        break;
    case 0xC:
        id = 0x241;
        break;
    case 0xE:
        id = 0x29B;
        break;
    case 0x12:
        id = 0x25F;
        break;
    case 0x11:
        id = 0x171;
        break;
    case 0x15:
        id = 0x2E0;
        break;
    case 0x13:
        id = 0x2D7;
        break;
    case 0xD:
        s32 h1 = 0x250;
        id = h1;
        break;
    case 0xF:
        id = 0x374;
        break;
    case 5:
        id = 0xEA;
        u32 h2 = param_s;
        if ((h2 & 7) != 1) {
            break;
        }
        if (((u16)h2 & 0x1F8) == 0x78) {
            id = 0xED;
        }
        break;
    }
    if (id >= 0) {
        msg_c->m_low = 2;
        msg_c->m_0 = id;
        msg_c->m_field = 0;
        PushArg(msg_c, mon->m_19);
        if (kind == 8 || kind == 0xD) {
            {
                u32 value = sub_DllBattle_00077808(param);
                Unk_DllBattle_Flags * h0 = msg_c;
                if (8 > h0->m_field) {
                    ((u32 *)h0)[1 + h0->m_field++] = value;
                }
            }
        }
    } else {
        s32 kept1 = 0;
        ((u32 *)msg_c)[0] = kept1;
        ((u32 *)msg_c)[1] = kept1;
        ((u32 *)msg_c)[2] = kept1;
        ((u32 *)msg_c)[3] = kept1;
        ((u32 *)msg_c)[4] = kept1;
        ((u32 *)msg_c)[5] = kept1;
        ((u32 *)msg_c)[6] = kept1;
        ((u32 *)msg_c)[7] = kept1;
        ((u32 *)msg_c)[8] = kept1;
        msg_c->m_low = kept1;
    }
}
