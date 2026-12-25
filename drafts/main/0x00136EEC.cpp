//@flags: fpreg
//! 0x00136EEC sub_main_00136EEC
#include "types.h"
#include "Unk_DList.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_00134924(...);
extern "C" int sub_main_00136F84(u8 *, int);
extern "C" void sub_main_0017A828(Unk_DList *, Unk_DNode *);
extern "C" void sub_main_00136EEC(u8 *param_1)
{
  int iVar1;
  Unk_DNode *pUVar2;
  Unk_DNode *n;
  
  iVar1 = sub_main_00136F84(param_1,0);
  for (;;) { if (!(*(int *)(param_1 + 4) != 0)) break; 
    n = *(Unk_DNode **)(param_1 + 0xc);
    if (iVar1 != 0) {
      *(undefined1 *)&n[2].m_next = 0;
    }
    if (*(char *)&n[2].m_next != '\0') {
      pUVar2 = (Unk_DNode *)&n[1].m_next;
      for (;;) { if (pUVar2 == n[1].m_next) break; 
        pUVar2 = pUVar2->m_next;
        if (pUVar2[2].m_prev != (Unk_DNode *)0x0) {
          (*(code *)pUVar2[2].m_prev)(pUVar2[1].m_prev,pUVar2[1].m_next,pUVar2[2].m_next);
        }
      }
    }
    sub_main_00134924(n + 1,n[1].m_next,&n[1].m_next);
    sub_main_0017A828((Unk_DList *)(param_1 + 4),n);
  }
  return;
}

