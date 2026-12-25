//! 0x004FF534 sub_main_004FF534
#include "types.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
typedef double f64;

/* Unknown types */
typedef s32 M2C_UNK;
typedef s8  M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
typedef s64 M2C_UNK64;

// Globals referenced by the run of small setters that follow the first function
extern void *data_main_pSetterA;
extern u8 data_main_ValueA[];
extern s32 data_main_SlotB;
extern s32 data_main_SlotC;
extern s32 data_main_SlotD;
extern void *data_main_pSetterE;
extern u8 data_main_ValueE[];

extern "C" void sub_main_004FF534(s32 *arg0) {
    *arg0 = 0;
}

extern "C" void sub_main_004FF540(void) {
    data_main_pSetterA = data_main_ValueA;
}

extern "C" void sub_main_004FF554(void) {
    data_main_SlotB = 0;
}

extern "C" void sub_main_004FF568(void) {
    data_main_SlotC = 0;
}

extern "C" void sub_main_004FF57C(void) {
    data_main_SlotD = 0;
}

extern "C" void sub_main_004FF590(void) {
    data_main_pSetterE = data_main_ValueE;
}
