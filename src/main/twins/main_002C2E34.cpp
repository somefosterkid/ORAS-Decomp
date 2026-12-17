//! 0x002C2E34 sub_002C2E34
// fuzzy twin of 0x003B7400 sub_003B7400 (tools/g6/fuzzytwin.py, similarity 1.000)
// written by tools/tiny.py from the instructions; each matches. plain fields until the classes have headers

#include "types.h"
#include "main/Unk_sub_0034AF0C_Arg0.h"
#include "main/Unk_sub_003A9A50_Arg0.h"
#include "main/Unk_sub_003A9A60_Arg0.h"
#include "main/Unk_sub_003A9AD0_Arg0.h"
#include "main/Unk_sub_003A9E88_Arg0.h"
#include "main/Unk_sub_003A9E98_Arg0.h"
#include "main/Unk_sub_003AA0B4_Arg0.h"
#include "main/Unk_sub_003AA10C_Arg0.h"
#include "main/Unk_sub_003AA11C_Arg0.h"
#include "main/Unk_sub_003AA13C_Arg0.h"
#include "main/Unk_sub_003AA14C_Arg0.h"
#include "main/Unk_sub_003AA160_Arg0.h"
#include "main/Unk_sub_003AA170_Arg0.h"
#include "main/Unk_sub_003AA180_Arg0.h"
#include "main/Unk_sub_003AA1A0_Arg0.h"
#include "main/Unk_sub_003AA1C0_Arg0.h"
#include "main/Unk_sub_003A0CF8_Arg0.h"
#include "main/Unk_sub_003A3228_Arg0.h"
#include "main/Unk_sub_003A678C_Arg0.h"
#include "main/Unk_sub_003A7F98_Arg0.h"
#include "main/Unk_sub_003A7FD0_Arg0.h"
#include "main/Unk_sub_003A9EE8_Arg0.h"
#include "main/Unk_sub_003ACAE0_Arg0.h"
#include "main/Unk_sub_003B0C50_Arg0.h"
#include "main/Unk_sub_003B3750_Arg0.h"
#include "main/Unk_sub_003B5754_Arg0.h"
#include "main/Unk_sub_003B575C_Arg0.h"
#include "main/Unk_sub_003B6C38_Arg0.h"
#include "main/Unk_sub_003BE334_Arg0.h"
#include "main/Unk_sub_003C6408_Arg0.h"
#include "main/Unk_sub_003C8B34_Arg0.h"
#include "main/Unk_sub_003CBA74_Arg1.h"
#include "main/Unk_sub_003CE208_Arg0.h"
#include "main/Unk_sub_003D409C_Arg0.h"
#include "main/Unk_sub_003D491C_Arg0.h"
#include "main/Unk_sub_003DBC50_Arg0.h"
#include "main/Unk_sub_003DD030_Arg0.h"
#include "main/Unk_sub_003E712C_Arg0.h"
#include "main/Unk_sub_003E8C5C_Arg0.h"
#include "main/Unk_sub_003EB2A4_Arg0.h"
#include "main/Unk_sub_003EE088_Arg0.h"
#include "main/Unk_sub_003EE09C_Arg0.h"
#include "main/Unk_sub_003EF7B0_Arg0.h"
#include "main/Unk_sub_003EF7B0_Arg1.h"
#include "main/Unk_sub_003EF7D4_Arg0.h"
#include "main/Unk_sub_003EF7D4_Arg1.h"
#include "main/Unk_sub_003F0DD0_Arg0.h"
#include "main/Unk_sub_003F1678_Arg0.h"
#include "main/Unk_sub_003F16C8_Arg0.h"
#include "main/Unk_sub_003F16D8_Arg0.h"
#include "main/Unk_sub_003F1B74_Arg0.h"
#include "main/Unk_sub_003F1BF8_Arg0.h"
#include "main/Unk_sub_003F300C_Arg0.h"
#include "main/Unk_sub_003F3CE8_Arg0.h"
#include "main/Unk_sub_003F4B98_Arg0.h"
#include "main/Unk_sub_003F4C7C_Arg0.h"
#include "main/Unk_sub_003F5398_Arg0.h"
#include "main/Unk_sub_003F6CDC_Arg0.h"
#include "main/Unk_sub_003F92AC_Arg0.h"
#include "main/Unk_sub_003FE320_Arg0.h"
#include "main/Unk_sub_00400294_Arg0.h"
#include "main/Unk_sub_004025B4_Arg0.h"
#include "main/Unk_sub_00402880_Arg0.h"
#include "main/Unk_sub_00402894_Arg0.h"
#include "main/Unk_sub_004028A0_Arg0.h"
#include "main/Unk_sub_004028D8_Arg0.h"
#include "main/Unk_sub_00402948_Arg0.h"
#include "main/Unk_sub_00402D48_Arg0.h"
#include "main/Unk_sub_004034E0_Arg1.h"
#include "main/Unk_sub_00403F10_Arg1.h"
#include "main/Unk_sub_00403F44_Arg1.h"
#include "main/Unk_sub_00404D98_Arg0.h"
#include "main/Unk_sub_00405234_Arg0.h"
#include "main/Unk_sub_00407BCC_Arg0.h"
#include "main/Unk_sub_00407EDC_Arg0.h"
#include "main/Unk_sub_00408E58_Arg0.h"
#include "main/Unk_sub_00408E68_Arg0.h"
#include "main/Unk_sub_0040954C_Arg0.h"
#include "main/Unk_sub_0040A058_Arg0.h"
#include "main/Unk_sub_0040AEC4_Arg0.h"
#include "main/Unk_sub_0040B270_Arg0.h"
#include "main/Unk_sub_0040B448_Arg0.h"
#include "main/Unk_sub_0040D1FC_Arg0.h"
#include "main/Unk_sub_0040D20C_Arg0.h"
#include "main/Unk_sub_00410BCC_Arg0.h"
#include "main/Unk_sub_00410C28_Arg0.h"
#include "main/Unk_sub_00410C40_Arg0.h"
#include "main/Unk_sub_00410DA8_Arg0.h"
#include "main/Unk_sub_00416DC8_Arg0.h"
#include "main/Unk_sub_00417104_Arg0.h"
#include "main/Unk_sub_004177B4_Arg0.h"
#include "main/Unk_sub_004177CC_Arg0.h"
#include "main/Unk_sub_0041784C_Arg0.h"
#include "main/Unk_sub_00417864_Arg0.h"
#include "main/Unk_sub_0041CD58_Arg0.h"
#include "main/Unk_sub_0041D270_Arg0.h"
#include "main/Unk_sub_0041D280_Arg0.h"
#include "main/Unk_sub_0041DCE0_Arg0.h"
#include "main/Unk_sub_0041E5A4_Arg0.h"
#include "main/Unk_sub_0041E650_Arg0.h"
#include "main/Unk_sub_0041EC48_Arg0.h"
#include "main/Unk_sub_0041EE2C_Arg0.h"
#include "main/Unk_sub_0041EECC_Arg0.h"
#include "main/Unk_sub_0041F248_Arg0.h"
#include "main/Unk_sub_0041F6F8_Arg0.h"
#include "main/Unk_sub_00421D2C_Arg0.h"
#include "main/Unk_sub_00421DD0_Arg0.h"
#include "main/Unk_sub_003FCC00_Var0.h"
#include "main/Unk_sub_0041AC44_Var0.h"
#include "main/Unk_sub_0041AC58_Var0.h"
#include "main/Unk_sub_0041BBA0_Var0.h"
#include "main/Unk_sub_003F755C_Arg0.h"
#include "main/Unk_sub_003FF5C0_Arg0.h"
#include "main/Unk_sub_003FC12C_Arg0.h"
#include "main/Unk_sub_002E1928_Arg0.h"
#include "main/Unk_sub_00367F58_Arg0.h"
#include "main/Unk_sub_003A67D0_Arg0.h"
#include "main/Unk_sub_003A6850_Arg0.h"
#include "main/Unk_sub_003A8138_Arg0.h"
#include "main/Unk_sub_003AB5A0_Arg0.h"
#include "main/Unk_sub_003AB5B0_Arg0.h"
#include "main/Unk_sub_003AB5C4_Arg0.h"
#include "main/Unk_sub_003AB610_Arg0.h"
#include "main/Unk_sub_003B0788_Arg0.h"
#include "main/Unk_sub_003BB1F4_Arg0.h"
#include "main/Unk_sub_003BB214_Arg0.h"
#include "main/Unk_sub_003BF4E4_Arg0.h"
#include "main/Unk_sub_003CD6CC_Arg0.h"
#include "main/Unk_sub_003D0684_Arg0.h"
#include "main/Unk_sub_003D51A4_Arg0.h"
#include "main/Unk_sub_003D51A4_Arg1.h"
#include "main/Unk_sub_003D7D68_Arg1.h"
#include "main/Unk_sub_003DC7F0_Arg0.h"
#include "main/Unk_sub_003DD18C_Arg0.h"
#include "main/Unk_sub_003E1C00_Arg0.h"
#include "main/Unk_sub_003E1C2C_Arg0.h"
#include "main/Unk_sub_003E70BC_Arg0.h"
#include "main/Unk_sub_003E7114_Arg0.h"
#include "main/Unk_sub_003E7658_Arg0.h"
#include "main/Unk_sub_003EAE44_Arg0.h"
#include "main/Unk_sub_003EAE44_Arg1.h"
#include "main/Unk_sub_003EEE10_Arg0.h"
#include "main/Unk_sub_003EEE10_Arg1.h"
#include "main/Unk_sub_003F31EC_Arg0.h"
#include "main/Unk_sub_003F5458_Arg0.h"
#include "main/Unk_sub_003FCC00_Arg0.h"
#include "main/Unk_sub_003FE7A4_Arg0.h"
#include "main/Unk_sub_00402498_Arg0.h"
#include "main/Unk_sub_0040292C_Arg0.h"
#include "main/Unk_sub_00402A1C_Arg0.h"
#include "main/Unk_sub_00402A28_Arg0.h"
#include "main/Unk_sub_00405D9C_Arg0.h"
#include "main/Unk_sub_00407E98_Arg0.h"
#include "main/Unk_sub_00407ED0_Arg0.h"
#include "main/Unk_sub_00408E4C_Arg0.h"
#include "main/Unk_sub_00408E74_Arg0.h"
#include "main/Unk_sub_004092A8_Arg0.h"
#include "main/Unk_sub_004092B8_Arg0.h"
#include "main/Unk_sub_00409308_Arg0.h"
#include "main/Unk_sub_0040AF3C_Arg0.h"
#include "main/Unk_sub_0040AFEC_Arg0.h"
#include "main/Unk_sub_00410B4C_Arg0.h"
#include "main/Unk_sub_00410E7C_Arg0.h"
#include "main/Unk_sub_00411618_Arg0.h"
#include "main/Unk_sub_00416518_Arg0.h"
#include "main/Unk_sub_0041984C_Arg0.h"
#include "main/Unk_sub_00419CE0_Arg0.h"
#include "main/Unk_sub_0041B6C0_Arg0.h"
#include "main/Unk_sub_0041DCCC_Arg1.h"
#include "main/Unk_sub_0041DCF8_Arg1.h"
#include "main/Unk_sub_0041FD0C_Arg0.h"

u32 sub_002FFAAC();
extern "C" u8 data_005F40EC[];
extern "C" u8 data_00580B58[];
u32 sub_main_0012BCA4(u32, u32);
u32 sub_0036F518(u32, u32);
extern "C" u8 data_0066EC58[];
u32 sub_003016E0(u32, u32);
u32 sub_002C2298(u32);
extern "C" u8 data_006173F0[];
u32 sub_003A8174();
u32 sub_003A5F00(u32, u8 *, u32);
u32 sub_003A6794(u32);
u8 *sub_00170414(u8 *, u8);
u32 sub_0014E93C(u32, u32, u32, u32);
u32 sub_003AA24C(u32, u32);
u32 sub_002DBED0();
u32 sub_003AB318(u8 *, u32);
u32 sub_003AB21C();
u32 sub_003AB4C0();
u32 sub_002DE340(u32);
u32 sub_003AF998();
u32 sub_00416864();
extern "C" u8 data_0062B394[];
u32 sub_00128E4C(u32, u32, u32);
extern "C" u8 data_0062B39C[];
extern "C" u8 data_00617A04[];
u32 sub_004D0524(u32, u32);
u32 sub_004D05C0(u32, u32);
u32 sub_004D065C(u32);
u32 sub_004D0724(u32, u32);
u32 sub_004D06C0(u32, u32);
u32 sub_004D045C(u32, u32);
u32 sub_004D0874(u32, u32);
u32 sub_004D04F0(u32, u32);
extern "C" u8 data_0062B398[];
extern "C" u8 data_00617A60[];
u32 sub_003B28E4();
u32 sub_003B3758(u32);
u32 sub_003B3C7C(u32);
u32 sub_0014F84C(u32);
u32 sub_003B5B38();
u32 sub_00169100(u32, u32);
u32 sub_003B6024(u32, u8 *, u32);
extern "C" u8 data_005A695C[];
extern "C" u8 data_0061E0AC[];
u8 *sub_003B7B64(u32, u32);
u32 sub_003BBDDC();
u32 sub_00160294(u8 *);
u32 sub_0016035C(u8 *);
extern "C" u8 data_005DE9BC[];
u32 sub_003BD3B0(u8 *, u8 *);
u32 sub_003BADB4();
extern "C" u8 data_0062C484[];
u32 sub_0015E35C(u8 *, u32, u32);
u32 sub_003BF748(u8 *, u32, u32);
u32 sub_0044D280(u32, u32, u32);
u32 sub_0019C308();
u32 sub_0019C310();
u32 sub_0019C318();
u32 sub_0019C328();
u32 sub_001E838C();
u32 sub_0012FE90(u32, u32);
extern "C" u8 data_006306CC[];
extern "C" u8 data_00586B54[];
u32 sub_003DCF24();
u32 sub_0011C448(u32);
u32 sub_004A6E48(u32);
u32 sub_00139C3C();
u32 sub_0042173C(u32, u32);
u32 sub_004219F4(u32, u32);
extern "C" u8 data_005F46C4[];
u32 sub_00361A10(u32, u32, u32, u32);
u32 sub_003E5BFC(u32, u32);
extern "C" u8 data_005DF36C[];
u32 sub_001E838C(u8 *, u8 *);
extern "C" u8 data_00581CA8[];
u32 sub_00371950(u32, u32, u32, u32);
u32 sub_00370A04();
u32 sub_00371518(u32, u32);
u32 sub_0012FE90(u8 *, u32);
u32 sub_003F113C();
extern "C" u8 data_00586EA8[];
extern "C" u8 data_00586EB8[];
u32 sub_0019C6B8(u32);
u32 sub_0019C628(u8 *);
u32 sub_0019C840(u8 *);
u32 sub_003BD790(u8 *);
u32 sub_003FBFE4(u8 *, u32);
u8 *sub_003FC27C(u32, u32);
u32 sub_003FD378(u32, bool);
u32 sub_main_0015EBE0(u32, u32);
u8 *sub_0011FBB8(u32, u32);
u32 sub_001E7214(u32, u32);
u32 sub_0050630C(u8 *, u32);
u8 *sub_0048AF80(u32);
u32 sub_00404F2C(u8 *);
u32 sub_0040570C(u32, u32);
u32 sub_00405DAC(u32, u32);
u32 sub_0040A350(u32, u32, u32);
u32 sub_004E52D0();
u32 sub_004E5498();
extern "C" u8 data_0062AC58[];
extern "C" u8 data_0062AC5C[];
#include "glob/Unk_data_0062AC80.h"
extern "C" Unk_data_0062AC80 data_0062AC80;
extern "C" u8 data_0062AC64[];
u32 sub_0010EC9C(u32);
#include "glob/Unk_data_0062C230.h"
extern "C" Unk_data_0062C230 data_0062C230;
u32 sub_00415F34(u32, u32, u32, u32);
u32 sub_004157B8(u8 *, u32);
u32 sub_00415B44(u8 *);
u32 sub_00415C90(u8 *, u32);
extern "C" u8 data_0062ACA8[];
u32 sub_004E62DC(u32);
u32 sub_004E62EC(u32, u32);
u32 sub_004E60B0(u32);
u32 sub_0041753C(u8 *, u32, u32);
u32 sub_00417608(u8 *, u32, u32);
extern "C" u8 data_0062C208[];
u32 sub_00417608(u32, u32, u32);
u32 sub_0041753C(u32, u32, u32);
u32 sub_0014DFEC(u32);
extern "C" u8 data_005F4F00[];
extern "C" u8 data_0058B9E4[];
u8 *sub_0052B308(u32);
u8 *sub_00139C4C();
extern "C" u8 data_0062F7DC[];
u32 sub_0041C520();
u32 sub_0041C8D8(u32);
u32 sub_0036E1B4(u32, u32);
u32 sub_0036E1D8(u32, u32, u32, u32);
extern "C" u8 data_0058039C[];
u32 sub_0047CDB8(u32);
u32 sub_00354AD8(u32, u32);
u32 sub_00354CF4(u32);
u32 sub_0041EE34(u32);
u32 sub_0041F250(u32);
u32 sub_00354AD8(u32);
u32 sub_00421D34(u32);
u32 sub_00421DD8(u32);
u32 sub_001609E0();
u32 sub_002C2298();
extern "C" u8 data_005DFD3C[];
u32 sub_003AB724(u8 *, u8 *);
extern "C" u8 data_00617970[];
u32 sub_00429C3C(u32, u32);
extern "C" u8 data_00686F10[];

u32 sub_002C2E34()
{
    if (*(u32 *)data_0061E0AC == 0) {
        return *(u32 *)data_0061E0AC;
    }
    sub_002C2298(*(u32 *)data_0061E0AC);
    *(u32 *)data_0061E0AC = 0;
    return 0;
}