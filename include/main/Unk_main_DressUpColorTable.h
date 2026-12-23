#ifndef UNK_MAIN_DRESSUPCOLORTABLE_H
#define UNK_MAIN_DRESSUPCOLORTABLE_H
#include "types.h"

// The colours the dress-up parts can be tinted with; the index comes from Unk_main_DressUpParam (sub_main_004A210C).
struct Unk_main_DressUpRgb {
    u8 r;
    u8 g;
    u8 b;
};

struct Unk_main_DressUpColorTable {
    Unk_main_DressUpRgb m_0[4];
    Unk_main_DressUpRgb m_c[5];
    Unk_main_DressUpRgb m_1b[6][5];
    Unk_main_DressUpRgb unk_75[44];  // the other class' set lies in here
};

extern "C" const Unk_main_DressUpColorTable data_00580D96[2];  // [Unk_main_vtable_005E1C5C::m_4 != 0]
extern "C" const Unk_main_DressUpColorTable data_00580E0B[2];  // [Unk_main_vtable_005E1BAC::m_4 != 0]

// The six tint lists of the two tables (m_1b[0..5]), named by address.
extern "C" const Unk_main_DressUpRgb data_00580DB1[5];
extern "C" const Unk_main_DressUpRgb data_00580EAA[5];
extern "C" const Unk_main_DressUpRgb data_00580DC0[5];
extern "C" const Unk_main_DressUpRgb data_00580EB9[5];
extern "C" const Unk_main_DressUpRgb data_00580DCF[5];
extern "C" const Unk_main_DressUpRgb data_00580EC8[5];
extern "C" const Unk_main_DressUpRgb data_00580DDE[5];
extern "C" const Unk_main_DressUpRgb data_00580ED7[5];
extern "C" const Unk_main_DressUpRgb data_00580DED[5];
extern "C" const Unk_main_DressUpRgb data_00580EE6[5];
extern "C" const Unk_main_DressUpRgb data_00580DFC[5];
extern "C" const Unk_main_DressUpRgb data_00580EF5[5];

// The same six lists of data_00580E0B.
extern "C" const Unk_main_DressUpRgb data_00580E26[5];
extern "C" const Unk_main_DressUpRgb data_00580F1F[5];
extern "C" const Unk_main_DressUpRgb data_00580E35[5];
extern "C" const Unk_main_DressUpRgb data_00580F2E[5];
extern "C" const Unk_main_DressUpRgb data_00580E44[5];
extern "C" const Unk_main_DressUpRgb data_00580F3D[5];
extern "C" const Unk_main_DressUpRgb data_00580E53[5];
extern "C" const Unk_main_DressUpRgb data_00580F4C[5];
extern "C" const Unk_main_DressUpRgb data_00580E62[5];
extern "C" const Unk_main_DressUpRgb data_00580F5B[5];
extern "C" const Unk_main_DressUpRgb data_00580E71[5];
extern "C" const Unk_main_DressUpRgb data_00580F6A[5];

#endif
