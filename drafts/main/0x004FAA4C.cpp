//! 0x004FAA4C __sti__
#include "types.h"
#include "Vec3.h"
#include "Unk_main_ColorEntry.h"
#include "main/Unk_main_StaticInit_004FAA4C.h"

extern f32 data_005A4300[];
extern Unk_main_Obj_00320C54 data_0066F04C;
extern Unk_main_Obj_00324E08 data_0066F330;
extern Unk_main_Obj_00129094 data_0066F9D4;
extern Unk_main_Obj_003A3B30 data_0066F9FC;

namespace {
Vec3Init data_0066EDA4[6] = { Vec3Init(0.0f, -0.0f + 0.0f, 1.0f), Vec3Init(0.0f, 1.0f, 0.0f), Vec3Init(0.0f, 0.0f, 0.0f),
                              Vec3Init(0.0f, -290.0f, 1.0f), Vec3Init(0.0f, 1.0f, 0.0f), Vec3Init(0.0f, -290.0f, 0.0f) };
Unk_sub_main_002DC7F0_Arg0 data_0066EDEC;
Unk_main_Init_0066EDEC s_init_0066EDEC(&data_0066EDEC);
Unk_main_InitConstants s_initConstants;
}
Unk_main_ThreeOnes data_006176B0[2];
namespace {
Unk_main_PosBox data_00617510(0.0f, 0.0f, 0.0f);
Unk_main_PosBox data_00617534(0.0f, -290.0f, 0.0f);
Unk_main_InitBoxes s_initBoxes;
Unk_main_Init_0066F04C s_init_0066F04C(&data_0066F04C);
Unk_main_Init_0066F330 s_init_0066F330(&data_0066F330);
Unk_main_Init_0066F9D4 s_init_0066F9D4(&data_0066F9D4);
Unk_main_ClearedWord data_006174C4;
Unk_main_InitViews s_initViews;
Unk_main_Point data_006174F0(0.0f, 0.0f);
Unk_main_Init_0066F9FC s_init_0066F9FC(&data_0066F9FC);
Unk_main_ClearedWords data_006174F8;
f32 data_006174C8 = -data_005A4300[3];
}
