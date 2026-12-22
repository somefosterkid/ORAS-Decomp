//! DllTrainerCase:0x00002054 sub_DllTrainerCase_00002054
#include "types.h"
#include "DllTrainerCase/sub_DllTrainerCase_00001DF8.h"
#include "DllTrainerCase/Unk_DllTrainerCase_vtable_00004698.h"
#include "DllTrainerCase/Unk_DllTrainerCase_Entry4048.h"
#include "DllTrainerCase/Unk_DllTrainerCase_vtable_00004698.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
struct Unk_DllTrainerCase_Rec78;
typedef long long s64;
typedef unsigned long long u64;
typedef double f64;


extern "C" s32 sub_DllTrainerCase_00000408(Unk_DllTrainerCase_Rec78 *);
extern "C" s32 sub_DllTrainerCase_00000458(Unk_DllTrainerCase_Rec78 *, void *);

extern "C" s32 sub_DllTrainerCase_00001F88(u8 *);




extern Unk_DllTrainerCase_Entry4048 data_DllTrainerCase_00004048[];

extern "C" void sub_DllTrainerCase_00002054(Unk_DllTrainerCase_vtable_00004698 *arg0, u8 arg1) {
    switch (arg0->m_16b) {
    case 0: break;
    case 1: sub_DllTrainerCase_00000408(arg0->m_78); break;
    case 2: sub_DllTrainerCase_00001F88(((u8 *)arg0)); break;
    }
    switch (arg1) {
    case 0: break;
    case 1: sub_DllTrainerCase_00000458(arg0->m_78, arg0->m_74); break;
    case 2: sub_DllTrainerCase_00001DF8(((u8 *)arg0), data_DllTrainerCase_00004048[arg0->m_a4].m_1c, arg0->m_74); break;
    }
    arg0->m_16b = arg1;
}
