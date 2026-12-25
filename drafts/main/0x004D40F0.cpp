//! 0x004D40F0 sub_004D40F0
// fuzzy twin of 0x00271548 sub_00271548 (tools/g6/fuzzytwin.py, similarity 0.400)
// written by tools/tiny.py from the instructions; each matches. plain fields until the classes have headers

#include "types.h"
#include "main/Unk_sub_00215060_Arg0.h"
#include "main/Unk_sub_00215190_Arg0.h"
#include "main/Unk_sub_002151C0_Arg0.h"
#include "main/Unk_sub_002151EC_Arg0.h"
#include "main/Unk_sub_002337C8_Arg0.h"
#include "main/Unk_sub_00233998_Arg0.h"
#include "main/Unk_sub_00271548_Arg0.h"
#include "main/Unk_sub_00133150_Arg0.h"
#include "main/Unk_sub_0016CE38_Arg0.h"
#include "main/Unk_sub_00171BD4_Arg0.h"
#include "main/Unk_sub_0021205C_Arg1.h"
#include "main/Unk_sub_00216AA8_Arg0.h"
#include "main/Unk_sub_00217A18_Arg1.h"
#include "main/Unk_sub_0021920C_Arg0.h"
#include "main/Unk_sub_0021920C_Arg1.h"
#include "main/Unk_sub_00250464_Arg1.h"
#include "main/Unk_sub_00250A68_Arg0.h"
#include "main/Unk_sub_00250A68_Arg1.h"
#include "main/Unk_sub_0025116C_Arg0.h"
#include "main/Unk_sub_0025116C_Arg1.h"
#include "main/Unk_sub_0025261C_Arg0.h"
#include "main/Unk_sub_00253ABC_Arg0.h"
#include "main/Unk_sub_00253ABC_Arg2.h"
#include "main/Unk_sub_00253DD8_Arg0.h"
#include "main/Unk_sub_00257FD4_Arg0.h"
#include "main/Unk_sub_0026423C_Arg0.h"
#include "main/Unk_sub_00269AD8_Arg0.h"
#include "main/Unk_sub_002880F4_Arg0.h"
#include "main/Unk_sub_002930A4_Arg0.h"
#include "main/Unk_sub_002930A4_Arg1.h"
#include "main/Unk_sub_0029326C_Arg0.h"
#include "main/Unk_sub_002969B4_Arg0.h"
#include "main/Unk_sub_0029B3F8_Arg0.h"
#include "main/Unk_sub_0029C3AC_Arg0.h"
#include "main/Unk_sub_0029C3AC_Arg1.h"
#include "main/Unk_sub_0029F540_Arg1.h"
#include "main/Unk_sub_0029F564_Arg0.h"
#include "main/Unk_sub_002A47CC_Arg0.h"
#include "main/Unk_sub_002AD810_Arg0.h"
#include "main/Unk_sub_002AE240_Arg0.h"
#include "main/Unk_sub_002B01BC_Arg0.h"
#include "main/Unk_sub_002B01C8_Arg0.h"
#include "main/Unk_sub_002B0584_Arg0.h"
#include "main/Unk_sub_002B0584_Arg1.h"
#include "main/Unk_sub_002B0590_Arg0.h"
#include "main/Unk_sub_002B0590_Arg1.h"
#include "main/Unk_sub_002B0AB8_Arg0.h"
#include "main/Unk_sub_002B2ED4_Arg1.h"
#include "main/Unk_sub_002B5A60_Arg1.h"
#include "main/Unk_sub_002B5A60_Arg3.h"
#include "main/Unk_sub_002B5EC8_Arg1.h"
#include "main/Unk_sub_002B5EC8_Arg2.h"
#include "main/Unk_sub_002B5F54_Arg0.h"
#include "main/Unk_sub_002B3C6C_Arg1.h"
#include "main/Unk_sub_002B3C98_Arg1.h"
#include "main/Unk_sub_002B3CC4_Arg1.h"
#include "main/Unk_sub_002B3D84_Arg1.h"
#include "main/Unk_sub_002B3DB0_Arg1.h"
#include "main/Unk_sub_002B3DDC_Arg1.h"
#include "main/Unk_sub_002B3E08_Arg1.h"
#include "main/Unk_sub_002B3E34_Arg1.h"
#include "main/Unk_sub_002B3ECC_Arg1.h"
#include "main/Unk_sub_002B3EF8_Arg1.h"
#include "main/Unk_sub_002B3F24_Arg1.h"
#include "main/Unk_sub_002B3F50_Arg1.h"
#include "main/Unk_sub_002B4010_Arg1.h"
#include "main/Unk_sub_002B403C_Arg1.h"
#include "main/Unk_sub_002B4068_Arg1.h"
#include "main/Unk_sub_002B40B8_Arg1.h"
#include "main/Unk_sub_002B4108_Arg1.h"
#include "main/Unk_sub_002B4780_Arg1.h"
#include "main/Unk_sub_00254E54_Arg0.h"
#include "main/Unk_sub_002169F0_Arg0.h"
#include "main/Unk_sub_00219974_Arg2.h"
#include "main/Unk_sub_00219974_Arg3.h"
#include "main/Unk_sub_0021B238_Arg0.h"
#include "main/Unk_sub_0021B710_Arg0.h"
#include "main/Unk_sub_0021BB04_Arg0.h"
#include "main/Unk_sub_0021BD30_Arg0.h"
#include "main/Unk_sub_0021C5A8_Arg0.h"
#include "main/Unk_sub_0021D380_Arg0.h"
#include "main/Unk_sub_002208D0_Arg0.h"
#include "main/Unk_sub_00235700_Arg0.h"
#include "main/Unk_sub_00237BB0_Arg0.h"
#include "main/Unk_sub_0023F514_Arg0.h"
#include "main/Unk_sub_00240CDC_Arg0.h"
#include "main/Unk_sub_00259564_Arg0.h"
#include "main/Unk_sub_00269798_Arg0.h"
#include "main/Unk_sub_0027D67C_Arg0.h"
#include "main/Unk_sub_0029ED7C_Arg0.h"
#include "main/Unk_sub_0029ED7C_Arg1.h"
#include "main/Unk_sub_0029FC10_Arg0.h"
#include "main/Unk_sub_002A1318_Arg0.h"
#include "main/Unk_sub_002AD800_Arg0.h"
#include "main/Unk_sub_002AFB80_Arg0.h"
#include "main/Unk_sub_002B1658_Arg0.h"

extern "C" u8 data_005F4F88[];
u32 sub_00111EAC(u32, u32);
u32 sub_00126148();
u32 sub_0011A794();
u32 sub_00126100();
#include "glob/Unk_data_005F5014.h"
extern "C" Unk_data_005F5014 data_005F5014;
u32 sub_00126040();
u8 *sub_00124330(u8 *);
u32 sub_0016CE44(u8 *, u32);
u32 sub_0017957C(u32);
u32 sub_00190BA0(u32, u32);
extern "C" u8 data_00687B20[];
u32 sub_001D1FF8();
u32 sub_001C7058(u8 *);
#include "glob/Unk_data_005F66C0.h"
extern "C" Unk_data_005F66C0 data_005F66C0;
u32 sub_0014EA9C(u32, u32, u32);
extern "C" u8 data_0061E464[];
u32 sub_0024FB14();
u32 sub_0016114C(u8 *, u32);
u32 sub_00179058(u8 *, u8 *);
u32 sub_001609E0();
u32 sub_00214B80(u8 *);
u32 sub_004AAA68(u32);
u32 sub_0029F768();
u32 sub_00217A20(u32, u32);
u32 sub_002A4DBC();
u32 sub_0020BB34();
u32 sub_00219848(u32, u32, u32);
u32 sub_00219C30();
u8 *sub_0024D8FC();
u8 *sub_0018627C(u8 *);
u32 sub_0017F424(u8 *);
u32 sub_00221CCC();
u32 sub_002298D4(u8 *);
extern "C" u8 data_006124E0[];
u32 sub_00228C54();
extern "C" u8 data_0066AB78[];
u32 sub_00171F48();
u32 sub_001712AC(u8 *, u32, u32);
extern "C" u8 data_005D5F40[];
u32 sub_0029F768(u8 *, u8 *);
u32 sub_00229978();
u32 sub_00241490();
u32 sub_00237944();
u32 sub_00237B54();
u32 sub_0023C710(u32);
u32 sub_0023AEE0();
u32 sub_0023CF20(u32, u8);
u32 sub_00191010(u32, u32, u32);
extern "C" u8 data_005D6800[];
u32 sub_002A35D8(u8 *, u8 *);
extern "C" u8 data_005D69E8[];
u32 sub_0018A734(u8 *, u32);
u32 sub_0024220C(u8 *);
u32 sub_00253DE0(u32);
u32 sub_00254E60(u8 *, u32);
u32 sub_0029F5F8();
extern "C" u8 data_00607D34[];
u32 sub_00266CD4(u8 *);
extern "C" u8 data_005D702C[];
u32 sub_00184910();
u32 sub_0017F058();
u32 sub_00171FCC(u32, u32);
u8 *sub_0018495C(u8 *);
u8 *sub_00171250(u8 *);
u8 *sub_0029F924(u8 *);
u8 *sub_00185E1C(u8 *);
u8 *sub_00211C20(u8 *);
u8 *sub_00224A80(u8 *);
u32 sub_00263E24(u32);
u32 sub_002FFAAC();
u32 sub_002678B8(u32);
u32 sub_0026A490();
u32 sub_004AF390(u8 *);
u32 sub_002A35D8();
extern "C" u8 data_005D8384[];
u32 sub_0023AEE0(u8 *, u8 *);
u8 *sub_0024DA38(u8 *, u32);
u32 sub_0027B618();
u32 sub_0027BA44();
u32 sub_00288100(u8 *, u32, u32, u32);
u32 sub_0024E0C4(u32, u8 *);
extern "C" u8 data_005D9174[];
u32 sub_00241490(u8 *, u8 *);
extern "C" u8 data_005D9344[];
extern "C" u8 data_0060EF28[];
u32 sub_002935B8(u8 *, u32, u32, u32);
u32 sub_004ACCE8(u32);
u32 sub_00297144(u8 *);
u32 sub_0029B404(u8 *, u32, u32, u32);
u32 sub_0029F548(u32);
u8 *sub_00133948(u32, u32);
u32 sub_0029F56C(u8 *, u32);
u32 sub_00244DEC(u32, u32);
u32 sub_002A146C();
u32 sub_002A47D8(u8 *, u32, u32);
u32 sub_004ACBD8();
u32 sub_0020B920(u8 *, u32);
u32 sub_002B2AA8();
u32 sub_002BA82C();
#include "glob/Unk_data_0061E0B0.h"
extern "C" Unk_data_0061E0B0 data_0061E0B0;
extern "C" u8 data_0061E0B8[];
u32 sub_002C2298();

u16 sub_004D40F0(Unk_sub_00271548_Arg0 *a0)
{
    ((u32 (*)(u8 *))(*(void ***)a0)[15])((u8 *)a0);
    return a0->m_14;
}