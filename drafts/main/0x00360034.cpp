//! 0x00360034 sub_main_00360034
#include "types.h"
#include "Unk_WidgetList.h"
#include "main/Unk_sub_004C9138_Arg0.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void _ZN10Unk_Widget12sub_0034BDB4Eaj(...);
extern "C" int sub_main_004C9138(void* set, u32 idx);
extern "C" void sub_main_00360034(uint param_1)
{
  int iVar1;
  int xo_r0;
  int xo_r0_00;
  int xo_r0_01;
  int xo_r0_02;
  Unk_Widget *self;
  int ua_r4;
  uint uVar2;
  uint ua_r6;
  int ua_r7;
  uint ua_r8;
  int ua_r9;
  int ua_r10;
  undefined1 ua_r11;
  
  do {
    *(undefined1 *)(ua_r4 + 0x10) = ua_r11;
    if (param_1 == 4) {
      *(undefined1 *)(ua_r4 + 0xc) = 2;
      iVar1 = *(int *)(ua_r7 + 0x40);
      uVar2 = 0;
      if (*(int *)(iVar1 + 0x18) != 0) {
        do {
          self = *(Unk_Widget **)(*(int *)(iVar1 + 0x10) + uVar2 * 4);
          if (self->m_id == ua_r6) {
            _ZN10Unk_Widget12sub_0034BDB4Eaj(self,1,1);
          }
          uVar2 = uVar2 + 1;
        } while (uVar2 < *(uint *)(iVar1 + 0x18));
      }
    }
    else if (param_1 == 5) {
      *(undefined1 *)(ua_r4 + 0xc) = 3;
    }
    sub_main_004C9138(*(Unk_sub_004C9138_Arg0 **)(ua_r7 + 0xc),*(undefined4 *)(ua_r9 + 8));
    *(byte *)(xo_r0_00 + 0xb7) = *(byte *)(xo_r0_00 + 0xb7) & 0xfe;
    do {
      sub_main_004C9138(*(Unk_sub_004C9138_Arg0 **)(ua_r7 + 0xc),*(undefined4 *)(ua_r9 + 4));
      *(char *)(xo_r0_01 + 0xb4) = (char)ua_r8;
      sub_main_004C9138(*(Unk_sub_004C9138_Arg0 **)(ua_r7 + 0xc),*(undefined4 *)(ua_r9 + 8));
      *(char *)(xo_r0_02 + 0xb4) = -1 - (char)ua_r8;
      do {
        ua_r6 = ua_r6 + 1;
        if (0x13 < ua_r6) {
          return;
        }
        iVar1 = ua_r7 + ua_r6 * 0x14;
        ua_r4 = iVar1 + 0x48;
      } while (*(char *)(iVar1 + 0x58) == '\0');
      ua_r9 = ua_r10 + ua_r6 * 0x10;
      sub_main_004C9138(*(Unk_sub_004C9138_Arg0 **)(ua_r7 + 0xc),*(undefined4 *)(ua_r9 + 4));
      ua_r8 = *(byte *)(xo_r0 + 0xb4) + 0x10;
    } while (ua_r8 < 0xff);
    param_1 = (uint)*(byte *)(iVar1 + 0x54);
    ua_r8 = 0xff;
  } while( true );
}

