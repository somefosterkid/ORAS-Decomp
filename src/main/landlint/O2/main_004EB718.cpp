//@flags: O2
//! 0x004EB718 sub_main_004EB718
#include "types.h"
#include "main/Unk_main_struct_004EB718.h"
struct Unk_main_struct_004EB718_4_8;
struct Unk_main_struct_004EB718_4;
#include "Unk_KeyForward_00580400.h"
extern "C" s32 sub_main_004EB768(Unk_main_struct_004EB718_4 *, s32, int);
extern "C" s32 sub_main_004EC1FC(Unk_main_struct_004EB718_4 *, Unk_main_struct_004EB718_4_8 *, int);
extern "C" s32 sub_main_004EB718(Unk_main_struct_004EB718 *arg0, s32 arg1) {
 int b; if (arg1 != 0) b = 0; else b = 1; switch (arg1) { case 0: return sub_main_004EC1FC(arg0->m_4, arg0->m_c, b); case 1: return sub_main_004EB768(arg0->m_4, arg1, b); } sub_00126174(0,0,0); return 0; 
}
