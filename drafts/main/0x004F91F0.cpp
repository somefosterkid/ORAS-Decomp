//! 0x004F91F0 sub_main_004F91F0
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_0010018C(...);
extern "C" undefined4 sub_main_00184910(int param_1);
extern "C" undefined4 * sub_main_0018B1A0(...);
extern "C" undefined4 * sub_main_0020489C(...);
extern "C" void sub_main_002168E0(...);
extern "C" undefined4 * sub_main_002281B8(...);
extern "C" undefined4 * sub_main_00237B28(undefined4 *param_1,undefined1 param_2);
extern "C" void sub_main_00273454(...);
extern "C" void sub_main_0028D1F8(...);
extern "C" undefined4 * sub_main_0028D374(...);
extern "C" undefined4 * sub_main_002AF608(...);
extern "C" void sub_main_004F2DCC(...);
extern u8 data_005D6470[];
extern u8 data_005D663C[];
extern undefined4 data_005D7B84[];
extern undefined4 data_005D7BF0[];
extern undefined4 data_005D7CA4[];
extern undefined4 data_005D7D34[];
extern undefined4 data_005D7D58[];
extern undefined4 data_005D7EE4[];
extern undefined4 data_005D7F08[];
extern undefined4 data_005D7F2C[];
extern undefined4 data_005D7F50[];
extern undefined4 data_005D7F98[];
extern undefined4 data_005D7FBC[];
extern undefined4 data_005D7FE0[];
extern undefined4 data_005D8028[];
extern undefined4 data_005D804C[];
extern u8 data_005D8094[];
extern u8 data_005D80DC[];
extern u8 data_005D82A8[];
extern undefined4 data_005D831C[];
extern u8 data_005D8AFC[];
extern u8 data_005D98DC[];
extern u8 data_005DA124[];
extern u8 data_005DA188[];
extern u8 data_0060F028[];
extern uint *data_00612584;
extern u8 data_006126A8[];
extern u8 data_00669928[];
extern u8 data_00669968[];
extern u8 data_0066997C[];
extern u8 data_00669990[];
extern u8 data_006699A4[];
extern u8 data_006699D4[];
extern u8 data_006699E8[];
extern u8 data_006699FC[];
extern u8 data_00669A10[];
extern u8 data_00669A24[];
extern u8 data_00669A34[];
extern u8 data_00669A54[];
extern u8 data_00669A60[];
extern u8 data_00669A78[];
extern u8 data_00669A8C[];
extern u8 data_00669ABC[];
extern u8 data_00669AD0[];
extern u8 data_00669AE0[];
extern u8 data_00669AF4[];
extern u8 data_00669B30[];
extern u8 data_00669B6C[];
extern u8 data_00669BA0[];
extern u8 data_00669BDC[];
extern u8 data_00669C10[];
extern u8 data_00669C48[];
extern u8 data_00669CB0[];
extern u8 data_00669CEC[];
extern u8 data_00669D20[];
extern u8 data_00669D34[];
extern "C" void sub_main_00100000();
extern "C" void sub_main_001C15D0();
extern "C" void sub_main_002169C4();
extern "C" void sub_main_00228258();
extern "C" void sub_main_00237944();
extern "C" void sub_main_0027232C();
extern "C" void sub_main_0027C9FC();
extern "C" void sub_main_00290CE0();
extern "C" void sub_main_0029A520();
extern "C" void sub_main_0029B3C8();
extern "C" void sub_main_002AF8AC();
extern "C" void sub_main_0052F348();
extern "C" void sub_main_00530AF0();
extern "C" void sub_main_005320A4();
extern "C" void sub_main_00532BB4();
extern "C" void sub_main_00534E6C();
extern "C" void sub_main_00534FD8();
extern "C" void sub_main_00535258();
extern "C" void sub_main_005354D8();
extern "C" void sub_main_00535618();
extern "C" void sub_main_005359D8();
extern "C" void sub_main_00535B18();
extern "C" void sub_main_00535DE0();
extern "C" void sub_main_005360A8();
extern u32 *data_0060F00C;
extern undefined4 *data_0060F018;
extern undefined4 *data_0060F020;
extern undefined4 *data_00669A44;
extern "C" undefined8 sub_main_004F91F0(void)
{
  uint *puVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  uint uVar8;
  
  sub_main_002AF608(((int)data_00669AF4));
  sub_main_002AF608(((int)data_00669B30),((int)&sub_main_002AF8AC),((undefined4)&sub_main_00100000));
  puVar3 = (undefined4 *)sub_main_0028D374(((int)data_00669B6C),((int)&sub_main_002AF8AC),((undefined4)&sub_main_00100000));
  *(undefined4 * *)puVar3 = data_005D7B84;
  puVar3 = (undefined4 *)sub_main_00237B28(puVar3 + 3,1);
  uVar6 = ((undefined4)data_005D82A8);
  *puVar3 = ((undefined4)data_005D82A8);
  puVar3 = (undefined4 *)sub_main_00237B28(puVar3 + 5,1);
  *puVar3 = uVar6;
  puVar3[-4] = puVar3[1];
  *(undefined1 *)(puVar3 + -3) = *(undefined1 *)(puVar3 + 2);
  puVar3[-2] = puVar3[3];
  *(undefined1 *)(puVar3 + -1) = *(undefined1 *)(puVar3 + 4);
  puVar3[-6] = 0;
  sub_main_0028D1F8(((undefined4)data_006126A8),puVar3 + -8);
  uVar7 = ((undefined4)data_005D6470);
  puVar1 = data_00612584;
  if (1 < *data_00612584) {
    if ((*data_00612584 == 0xffffffff) &&
       (puVar4 = (undefined4 *)sub_main_0020489C(0xfffffff4), puVar4 != (undefined4 *)0x0)) {
      *puVar4 = 0x14;
      puVar4[1] = 0xffffffff;
      sub_main_0010018C(puVar4 + 2,((int)&sub_main_0027232C),0x14,0xffffffff);
    }
    uVar5 = sub_main_00184910(*puVar1 * 0x14);
    puVar3[-6] = uVar5;
    uVar8 = 0;
    if (*puVar1 != 0) {
      do {
        puVar4 = (undefined4 *)(puVar3[-6] + uVar8 * 0x14);
        if (puVar4 != (undefined4 *)0x0) {
          *puVar4 = uVar7;
          puVar4[1] = puVar3[1];
          *(undefined1 *)(puVar4 + 2) = *(undefined1 *)(puVar3 + 2);
          puVar4[3] = puVar3[3];
          *(undefined1 *)(puVar4 + 4) = *(undefined1 *)(puVar3 + 4);
          *puVar4 = uVar6;
        }
        uVar8 = uVar8 + 1;
      } while (uVar8 < *puVar1);
    }
  }
  sub_main_002AF608(((int)data_00669BA0),((int)&sub_main_00530AF0),((undefined4)&sub_main_00100000));
  puVar3 = (undefined4 *)sub_main_0028D374(((int)data_00669BDC),((int)&sub_main_002AF8AC),((undefined4)&sub_main_00100000));
  *(undefined4 * *)puVar3 = data_005D7D34;
  puVar3 = (undefined4 *)sub_main_00237B28(puVar3 + 3,1);
  uVar6 = ((undefined4)data_005DA124);
  *puVar3 = ((undefined4)data_005DA124);
  puVar3 = (undefined4 *)sub_main_00237B28(puVar3 + 5,1);
  *puVar3 = uVar6;
  puVar3[-4] = puVar3[1];
  *(undefined1 *)(puVar3 + -3) = *(undefined1 *)(puVar3 + 2);
  puVar3[-2] = puVar3[3];
  *(undefined1 *)(puVar3 + -1) = *(undefined1 *)(puVar3 + 4);
  puVar3[-6] = 0;
  sub_main_0028D1F8(((undefined4)data_006126A8),puVar3 + -8);
  if (1 < *puVar1) {
    if ((*puVar1 == 0xffffffff) &&
       (puVar4 = (undefined4 *)sub_main_0020489C(0xfffffff4), puVar4 != (undefined4 *)0x0)) {
      *puVar4 = 0x14;
      puVar4[1] = 0xffffffff;
      sub_main_0010018C(puVar4 + 2,((int)&sub_main_0029A520),0x14,0xffffffff);
    }
    uVar5 = sub_main_00184910(*puVar1 * 0x14);
    puVar3[-6] = uVar5;
    uVar8 = 0;
    if (*puVar1 != 0) {
      do {
        puVar4 = (undefined4 *)(puVar3[-6] + uVar8 * 0x14);
        if (puVar4 != (undefined4 *)0x0) {
          *puVar4 = uVar7;
          puVar4[1] = puVar3[1];
          *(undefined1 *)(puVar4 + 2) = *(undefined1 *)(puVar3 + 2);
          puVar4[3] = puVar3[3];
          *(undefined1 *)(puVar4 + 4) = *(undefined1 *)(puVar3 + 4);
          *puVar4 = uVar6;
        }
        uVar8 = uVar8 + 1;
      } while (uVar8 < *puVar1);
    }
  }
  puVar3 = (undefined4 *)sub_main_0028D374(((int)data_00669C10),((int)&sub_main_00532BB4),((undefined4)&sub_main_00100000));
  *(undefined4 * *)puVar3 = data_005D7CA4;
  puVar3 = (undefined4 *)sub_main_00237B28(puVar3 + 3,1);
  uVar6 = ((undefined4)data_005D98DC);
  *puVar3 = ((undefined4)data_005D98DC);
  puVar3 = (undefined4 *)sub_main_00237B28(puVar3 + 5,1);
  *puVar3 = uVar6;
  puVar3[-4] = puVar3[1];
  *(undefined1 *)(puVar3 + -3) = *(undefined1 *)(puVar3 + 2);
  puVar3[-2] = puVar3[3];
  *(undefined1 *)(puVar3 + -1) = *(undefined1 *)(puVar3 + 4);
  puVar3[-6] = 0;
  sub_main_0028D1F8(((undefined4)data_006126A8),puVar3 + -8);
  if (1 < *puVar1) {
    if ((*puVar1 == 0xffffffff) &&
       (puVar4 = (undefined4 *)sub_main_0020489C(0xfffffff4), puVar4 != (undefined4 *)0x0)) {
      *puVar4 = 0x14;
      puVar4[1] = 0xffffffff;
      sub_main_0010018C(puVar4 + 2,((int)&sub_main_00290CE0),0x14,0xffffffff);
    }
    uVar5 = sub_main_00184910(*puVar1 * 0x14);
    puVar3[-6] = uVar5;
    uVar8 = 0;
    if (*puVar1 != 0) {
      do {
        puVar4 = (undefined4 *)(puVar3[-6] + uVar8 * 0x14);
        if (puVar4 != (undefined4 *)0x0) {
          *puVar4 = uVar7;
          puVar4[1] = puVar3[1];
          *(undefined1 *)(puVar4 + 2) = *(undefined1 *)(puVar3 + 2);
          puVar4[3] = puVar3[3];
          *(undefined1 *)(puVar4 + 4) = *(undefined1 *)(puVar3 + 4);
          *puVar4 = uVar6;
        }
        uVar8 = uVar8 + 1;
      } while (uVar8 < *puVar1);
    }
  }
  sub_main_002168E0(((int)data_00669C48),((int)&sub_main_005320A4),((undefined4)&sub_main_00100000));
  sub_main_002AF608(((int)data_00669CB0),((int)&sub_main_002169C4),((undefined4)&sub_main_00100000));
  puVar3 = (undefined4 *)sub_main_0028D374(((int)data_00669CEC),((int)&sub_main_002AF8AC),((undefined4)&sub_main_00100000));
  *(undefined4 * *)puVar3 = data_005D7D58;
  puVar3 = (undefined4 *)sub_main_00237B28(puVar3 + 3,1);
  uVar6 = ((undefined4)data_005DA188);
  *puVar3 = ((undefined4)data_005DA188);
  puVar3 = (undefined4 *)sub_main_00237B28(puVar3 + 5,1);
  *puVar3 = uVar6;
  puVar3[-4] = puVar3[1];
  *(undefined1 *)(puVar3 + -3) = *(undefined1 *)(puVar3 + 2);
  puVar3[-2] = puVar3[3];
  *(undefined1 *)(puVar3 + -1) = *(undefined1 *)(puVar3 + 4);
  puVar3[-6] = 0;
  sub_main_0028D1F8(((undefined4)data_006126A8),puVar3 + -8);
  if (1 < *puVar1) {
    if ((*puVar1 == 0xffffffff) &&
       (puVar4 = (undefined4 *)sub_main_0020489C(0xfffffff4), puVar4 != (undefined4 *)0x0)) {
      *puVar4 = 0x14;
      puVar4[1] = 0xffffffff;
      sub_main_0010018C(puVar4 + 2,((int)&sub_main_0029B3C8),0x14,0xffffffff);
    }
    uVar5 = sub_main_00184910(*puVar1 * 0x14);
    puVar3[-6] = uVar5;
    uVar8 = 0;
    if (*puVar1 != 0) {
      do {
        puVar4 = (undefined4 *)(puVar3[-6] + uVar8 * 0x14);
        if (puVar4 != (undefined4 *)0x0) {
          *puVar4 = uVar7;
          puVar4[1] = puVar3[1];
          *(undefined1 *)(puVar4 + 2) = *(undefined1 *)(puVar3 + 2);
          puVar4[3] = puVar3[3];
          *(undefined1 *)(puVar4 + 4) = *(undefined1 *)(puVar3 + 4);
          *puVar4 = uVar6;
        }
        uVar8 = uVar8 + 1;
      } while (uVar8 < *puVar1);
    }
  }
  sub_main_002281B8(((int)data_00669A60), 0xE5840008,100);
  puVar3 = (undefined4 *)sub_main_0028D374(((int)data_006699D4),((int)&sub_main_00228258));
  *(undefined4 * *)puVar3 = data_005D7F2C;
  puVar3[4] = 0;
  puVar3[3] = 0;
  uVar6 = ((undefined4)data_006126A8);
  puVar3[2] = 0;
  sub_main_0028D1F8(uVar6,puVar3);
  if (1 < *puVar1) {
    if (*puVar1 == 0xffffffff) {
      sub_main_004F2DCC(0xfffffffc);
    }
    uVar6 = sub_main_00184910(*puVar1 << 2);
    puVar3[2] = uVar6;
    uVar8 = 0;
    if (*puVar1 != 0) {
      do {
        puVar4 = (undefined4 *)(puVar3[2] + uVar8 * 4);
        if (puVar4 != (undefined4 *)0x0) {
          *puVar4 = puVar3[4];
        }
        uVar8 = uVar8 + 1;
      } while (uVar8 < *puVar1);
    }
  }
  sub_main_00273454(((int)data_00669A54),((int)data_0060F028),1);
  puVar3 = data_0060F018;
  *data_0060F018 = 1000;
  puVar3[1] = 0;
  sub_main_0018B1A0(((int)data_006699A4),0x20000000);
  puVar3 = (undefined4 *)sub_main_0028D374(((int)data_00669ABC),((int)&sub_main_00237944));
  *(undefined4 * *)puVar3 = data_005D7F50;
  puVar3[4] = 0;
  puVar3[3] = 0;
  uVar6 = ((undefined4)data_006126A8);
  puVar3[2] = 0;
  sub_main_0028D1F8(uVar6,puVar3);
  if (1 < *puVar1) {
    if (*puVar1 == 0xffffffff) {
      sub_main_004F2DCC(0xfffffffc);
    }
    uVar6 = sub_main_00184910(*puVar1 << 2);
    puVar3[2] = uVar6;
    uVar8 = 0;
    if (*puVar1 != 0) {
      do {
        puVar4 = (undefined4 *)(puVar3[2] + uVar8 * 4);
        if (puVar4 != (undefined4 *)0x0) {
          *puVar4 = puVar3[4];
        }
        uVar8 = uVar8 + 1;
      } while (uVar8 < *puVar1);
    }
  }
  puVar3 = (undefined4 *)sub_main_0028D374(((int)data_00669AD0),((int)&sub_main_00535258));
  uVar6 = ((undefined4)data_005D8094);
  *puVar3 = ((undefined4)data_005D8094);
  *(undefined1 *)((int)puVar3 + 0xd) = 0;
  *(undefined1 *)(puVar3 + 3) = 0;
  puVar3[2] = 0;
  sub_main_0028D1F8(((undefined4)data_006126A8),puVar3);
  if (1 < *puVar1) {
    if (*puVar1 == 0xffffffff) {
      sub_main_004F2DCC();
    }
    uVar7 = sub_main_00184910(*puVar1);
    puVar3[2] = uVar7;
    uVar8 = 0;
    if (*puVar1 != 0) {
      do {
        if ((undefined1 *)(puVar3[2] + uVar8) != (undefined1 *)0x0) {
          *(undefined1 *)(puVar3[2] + uVar8) = *(undefined1 *)((int)puVar3 + 0xd);
        }
        uVar8 = uVar8 + 1;
      } while (uVar8 < *puVar1);
    }
  }
  puVar3 = (undefined4 *)sub_main_0028D374(((int)data_00669D20),((int)&sub_main_00535DE0));
  *(undefined4 * *)puVar3 = data_005D7F98;
  puVar3[4] = 0;
  puVar3[3] = 0;
  uVar7 = ((undefined4)data_006126A8);
  puVar3[2] = 0;
  sub_main_0028D1F8(uVar7,puVar3);
  if (1 < *puVar1) {
    if (*puVar1 == 0xffffffff) {
      sub_main_004F2DCC(0xfffffffc);
    }
    uVar7 = sub_main_00184910(*puVar1 << 2);
    puVar3[2] = uVar7;
    uVar8 = 0;
    if (*puVar1 != 0) {
      do {
        puVar4 = (undefined4 *)(puVar3[2] + uVar8 * 4);
        if (puVar4 != (undefined4 *)0x0) {
          *puVar4 = puVar3[4];
        }
        uVar8 = uVar8 + 1;
      } while (uVar8 < *puVar1);
    }
  }
  puVar3 = (undefined4 *)sub_main_0028D374(((int)data_00669AE0),((int)&sub_main_005354D8),((undefined4)&sub_main_00100000));
  *(undefined4 * *)puVar3 = data_005D7FE0;
  puVar3[4] = 0;
  puVar3[3] = 0;
  uVar7 = ((undefined4)data_006126A8);
  puVar3[2] = 0;
  sub_main_0028D1F8(uVar7,puVar3);
  if (1 < *puVar1) {
    if (*puVar1 == 0xffffffff) {
      sub_main_004F2DCC(0xfffffffc);
    }
    uVar7 = sub_main_00184910(*puVar1 << 2);
    puVar3[2] = uVar7;
    uVar8 = 0;
    if (*puVar1 != 0) {
      do {
        puVar4 = (undefined4 *)(puVar3[2] + uVar8 * 4);
        if (puVar4 != (undefined4 *)0x0) {
          *puVar4 = puVar3[4];
        }
        uVar8 = uVar8 + 1;
      } while (uVar8 < *puVar1);
    }
  }
  puVar3 = (undefined4 *)sub_main_0018B1A0(((int)data_00669D34),1,((undefined4)&sub_main_00100000));
  *(undefined4 * *)puVar3 = data_005D831C;
  *(undefined1 *)(puVar3 + 0xb) = 2;
  *data_0060F00C = 1;
  puVar3 = (undefined4 *)sub_main_0028D374(((int)data_00669A78));
  *(undefined4 * *)puVar3 = data_005D7FBC;
  puVar3[4] = 0;
  puVar3[3] = 0;
  uVar7 = ((undefined4)data_006126A8);
  puVar3[2] = 0;
  sub_main_0028D1F8(uVar7,puVar3);
  if (1 < *puVar1) {
    if (*puVar1 == 0xffffffff) {
      sub_main_004F2DCC(0xfffffffc);
    }
    uVar7 = sub_main_00184910(*puVar1 << 2);
    puVar3[2] = uVar7;
    uVar8 = 0;
    if (*puVar1 != 0) {
      do {
        puVar4 = (undefined4 *)(puVar3[2] + uVar8 * 4);
        if (puVar4 != (undefined4 *)0x0) {
          *puVar4 = puVar3[4];
        }
        uVar8 = uVar8 + 1;
      } while (uVar8 < *puVar1);
    }
  }
  puVar3 = (undefined4 *)sub_main_0028D374(((int)data_00669A24),((int)&sub_main_00535618));
  *puVar3 = uVar6;
  *(undefined1 *)((int)puVar3 + 0xd) = 0;
  *(undefined1 *)(puVar3 + 3) = 0;
  puVar3[2] = 0;
  sub_main_0028D1F8(((undefined4)data_006126A8),puVar3);
  if (1 < *puVar1) {
    if (*puVar1 == 0xffffffff) {
      sub_main_004F2DCC();
    }
    uVar7 = sub_main_00184910(*puVar1);
    puVar3[2] = uVar7;
    uVar8 = 0;
    if (*puVar1 != 0) {
      do {
        if ((undefined1 *)(puVar3[2] + uVar8) != (undefined1 *)0x0) {
          *(undefined1 *)(puVar3[2] + uVar8) = *(undefined1 *)((int)puVar3 + 0xd);
        }
        uVar8 = uVar8 + 1;
      } while (uVar8 < *puVar1);
    }
  }
  puVar3 = (undefined4 *)sub_main_0028D374(((int)data_00669A34),((int)&sub_main_00535DE0));
  *puVar3 = uVar6;
  *(undefined1 *)((int)puVar3 + 0xd) = 1;
  *(undefined1 *)(puVar3 + 3) = 1;
  puVar3[2] = 0;
  sub_main_0028D1F8(((undefined4)data_006126A8),puVar3);
  if (1 < *puVar1) {
    if (*puVar1 == 0xffffffff) {
      sub_main_004F2DCC();
    }
    uVar6 = sub_main_00184910(*puVar1);
    puVar3[2] = uVar6;
    uVar8 = 0;
    if (*puVar1 != 0) {
      do {
        if ((undefined1 *)(puVar3[2] + uVar8) != (undefined1 *)0x0) {
          *(undefined1 *)(puVar3[2] + uVar8) = *(undefined1 *)((int)puVar3 + 0xd);
        }
        uVar8 = uVar8 + 1;
      } while (uVar8 < *puVar1);
    }
  }
  puVar3 = data_0060F020;
  *data_0060F020 = 0;
  puVar3[1] = 0;
  puVar3 = (undefined4 *)sub_main_0028D374(((int)data_006699E8));
  uVar6 = ((undefined4)data_005D80DC);
  puVar3[4] = 0;
  *puVar3 = uVar6;
  puVar3[2] = 0;
  puVar3[3] = 0;
  sub_main_0028D1F8(((undefined4)data_006126A8),puVar3);
  if (1 < *puVar1) {
    if (*puVar1 == 0xffffffff) {
      sub_main_004F2DCC(0xfffffffc);
    }
    uVar7 = sub_main_00184910(*puVar1 << 2);
    puVar3[2] = uVar7;
    uVar8 = 0;
    if (*puVar1 != 0) {
      do {
        puVar4 = (undefined4 *)(puVar3[2] + uVar8 * 4);
        if (puVar4 != (undefined4 *)0x0) {
          *puVar4 = puVar3[4];
        }
        uVar8 = uVar8 + 1;
      } while (uVar8 < *puVar1);
    }
  }
  puVar3 = (undefined4 *)sub_main_0028D374(((int)data_006699FC),((int)&sub_main_005360A8));
  *(undefined4 * *)puVar3 = data_005D7EE4;
  puVar3[4] = 0;
  puVar3[3] = 0;
  uVar7 = ((undefined4)data_006126A8);
  puVar3[2] = 0;
  sub_main_0028D1F8(uVar7,puVar3);
  if (1 < *puVar1) {
    if ((*puVar1 == 0xffffffff) &&
       (puVar4 = (undefined4 *)sub_main_0020489C(4), puVar4 != (undefined4 *)0x0)) {
      *puVar4 = 4;
      puVar4[1] = 0xffffffff;
      sub_main_0010018C(puVar4 + 2,((int)&sub_main_001C15D0),4,0xffffffff);
    }
    uVar7 = sub_main_00184910(*puVar1 << 2);
    puVar3[2] = uVar7;
    uVar8 = 0;
    if (*puVar1 != 0) {
      do {
        puVar4 = (undefined4 *)(puVar3[2] + uVar8 * 4);
        if (puVar4 != (undefined4 *)0x0) {
          *puVar4 = puVar3[4];
        }
        uVar8 = uVar8 + 1;
      } while (uVar8 < *puVar1);
    }
  }
  puVar3 = (undefined4 *)sub_main_0028D374(((int)data_00669A10),((int)&sub_main_00534E6C));
  *(undefined4 * *)puVar3 = data_005D8028;
  puVar3[4] = 0;
  puVar3[3] = 0;
  uVar7 = ((undefined4)data_006126A8);
  puVar3[2] = 0;
  sub_main_0028D1F8(uVar7,puVar3);
  if (1 < *puVar1) {
    if (*puVar1 == 0xffffffff) {
      sub_main_004F2DCC(0xfffffffc);
    }
    uVar7 = sub_main_00184910(*puVar1 << 2);
    puVar3[2] = uVar7;
    uVar8 = 0;
    if (*puVar1 != 0) {
      do {
        puVar4 = (undefined4 *)(puVar3[2] + uVar8 * 4);
        if (puVar4 != (undefined4 *)0x0) {
          *puVar4 = puVar3[4];
        }
        uVar8 = uVar8 + 1;
      } while (uVar8 < *puVar1);
    }
  }
  puVar3 = (undefined4 *)sub_main_0028D374(((int)data_0066997C),((int)&sub_main_005359D8));
  *(undefined4 * *)puVar3 = data_005D804C;
  puVar3[4] = 0;
  puVar3[3] = 0;
  uVar7 = ((undefined4)data_006126A8);
  puVar3[2] = 0;
  sub_main_0028D1F8(uVar7,puVar3);
  if (1 < *puVar1) {
    if (*puVar1 == 0xffffffff) {
      sub_main_004F2DCC(0xfffffffc);
    }
    uVar7 = sub_main_00184910(*puVar1 << 2);
    puVar3[2] = uVar7;
    uVar8 = 0;
    if (*puVar1 != 0) {
      do {
        puVar4 = (undefined4 *)(puVar3[2] + uVar8 * 4);
        if (puVar4 != (undefined4 *)0x0) {
          *puVar4 = puVar3[4];
        }
        uVar8 = uVar8 + 1;
      } while (uVar8 < *puVar1);
    }
  }
  puVar3 = (undefined4 *)sub_main_0028D374(((int)data_00669990),((int)&sub_main_00535B18));
  puVar3[4] = 1;
  *puVar3 = uVar6;
  puVar3[3] = 1;
  puVar3[2] = 0;
  sub_main_0028D1F8(((undefined4)data_006126A8),puVar3);
  if (1 < *puVar1) {
    if (*puVar1 == 0xffffffff) {
      sub_main_004F2DCC(0xfffffffc);
    }
    uVar6 = sub_main_00184910(*puVar1 << 2);
    puVar3[2] = uVar6;
    uVar8 = 0;
    if (*puVar1 != 0) {
      do {
        puVar4 = (undefined4 *)(puVar3[2] + uVar8 * 4);
        if (puVar4 != (undefined4 *)0x0) {
          *puVar4 = puVar3[4];
        }
        uVar8 = uVar8 + 1;
      } while (uVar8 < *puVar1);
    }
  }
  uVar5 = ((undefined4)0x0);
  uVar7 = ((undefined4)0x3DCCCCCD);
  puVar3 = data_00669A44;
  *data_00669A44 = ((int)data_005D663C);
  puVar3[1] = uVar5;
  uVar2 = ((undefined4)&sub_main_0052F348);
  uVar6 = ((undefined4)&sub_main_00100000);
  puVar3[2] = uVar7;
  puVar3[3] = uVar5;
  puVar3 = (undefined4 *)sub_main_0028D374(((int)data_00669928),uVar2,uVar6);
  uVar7 = ((undefined4)data_005D8AFC);
  *(undefined4 * *)puVar3 = data_005D7BF0;
  puVar3[4] = uVar7;
  *(undefined1 *)(puVar3 + 5) = 1;
  *(undefined1 *)((int)puVar3 + 0x15) = 1;
  puVar3[6] = 0xfa;
  puVar3[0xe] = 0;
  puVar3[10] = uVar7;
  puVar3[0xf] = 0;
  *(undefined1 *)(puVar3 + 0xb) = 1;
  *(undefined1 *)((int)puVar3 + 0x2d) = 1;
  puVar3[0xc] = 0xfa;
  puVar3[8] = puVar3[0xe];
  puVar3[9] = puVar3[0xf];
  uVar6 = ((undefined4)data_006126A8);
  puVar3[2] = 0;
  sub_main_0028D1F8(uVar6,puVar3);
  if (1 < *puVar1) {
    if ((*puVar1 == 0xffffffff) &&
       (puVar4 = (undefined4 *)sub_main_0020489C(0xfffffff0), puVar4 != (undefined4 *)0x0)) {
      *puVar4 = 0x18;
      puVar4[1] = 0xffffffff;
      sub_main_0010018C(puVar4 + 2,((int)&sub_main_0027C9FC),0x18,0xffffffff);
    }
    uVar6 = sub_main_00184910(*puVar1 * 0x18);
    puVar3[2] = uVar6;
    uVar8 = 0;
    if (*puVar1 != 0) {
      do {
        puVar4 = (undefined4 *)(puVar3[2] + uVar8 * 0x18);
        if (puVar4 != (undefined4 *)0x0) {
          *puVar4 = uVar7;
          *(undefined1 *)(puVar4 + 1) = *(undefined1 *)(puVar3 + 0xb);
          *(undefined1 *)((int)puVar4 + 5) = *(undefined1 *)((int)puVar3 + 0x2d);
          puVar4[2] = puVar3[0xc];
          uVar6 = puVar3[0xf];
          puVar4[4] = puVar3[0xe];
          puVar4[5] = uVar6;
        }
        uVar8 = uVar8 + 1;
      } while (uVar8 < *puVar1);
    }
  }
  sub_main_0018B1A0(((int)data_00669A8C),1,((undefined4)&sub_main_00100000));
  puVar3 = (undefined4 *)sub_main_0028D374(((int)data_00669968),((int)&sub_main_00237944));
  *(undefined4 * *)puVar3 = data_005D7F08;
  puVar3[4] = 0;
  puVar3[3] = 0;
  uVar6 = ((undefined4)data_006126A8);
  puVar3[2] = 0;
  sub_main_0028D1F8(uVar6,puVar3);
  if (1 < *puVar1) {
    if (*puVar1 == 0xffffffff) {
      sub_main_004F2DCC(0xfffffffc);
    }
    uVar6 = sub_main_00184910(*puVar1 << 2);
    puVar3[2] = uVar6;
    uVar8 = 0;
    if (*puVar1 != 0) {
      do {
        puVar4 = (undefined4 *)(puVar3[2] + uVar8 * 4);
        if (puVar4 != (undefined4 *)0x0) {
          *puVar4 = puVar3[4];
        }
        uVar8 = uVar8 + 1;
      } while (uVar8 < *puVar1);
    }
  }
  return ((ulonglong)(((int)&sub_main_00534FD8)) << 32 | (ulonglong)(u32)(puVar3));
}

