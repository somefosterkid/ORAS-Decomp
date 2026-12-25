//! DllTrialHouseResult:0x00001848 sub_DllTrialHouseResult_00001848
#include "types.h"
#include "proto/sub_DllTrialHouseResult_00001848.h"
#include "proto/sub_main_00371950.h"
#include "DllTrialHouseResult/Unk_DllTrialHouseResult_struct_000004C8_2C.h"
#include "DllTrialHouseResult/Unk_DllTrialHouseResult_struct_000004C8_2C_0.h"
#include "DllTrialHouseResult/Unk_sub_DllTrialHouseResult_00001848_Arg0.h"
#include "DllTrialHouseResult/sub_DllTrialHouseResult_000001F8.h"
#include "DllTrialHouseResult/sub_DllTrialHouseResult_00000208.h"
#include "DllTrialHouseResult/sub_DllTrialHouseResult_00000290.h"
#include "DllTrialHouseResult/sub_DllTrialHouseResult_000002A0.h"
#include "DllTrialHouseResult/sub_DllTrialHouseResult_000002A8.h"
#include "DllTrialHouseResult/sub_DllTrialHouseResult_000002B0.h"
#include "DllTrialHouseResult/sub_DllTrialHouseResult_00001480.h"
extern "C" s32 sub_DllTrialHouseResult_00001848(void *a0, s32 a1) {
    Unk_sub_DllTrialHouseResult_00001848_Arg0 *self = static_cast<Unk_sub_DllTrialHouseResult_00001848_Arg0 *>(a0);
    Unk_DllTrialHouseResult_struct_000004C8_2C *work = self->m_2c;
    switch (a1) {
    case 5:
        return sub_DllTrialHouseResult_00001480(self, 0);
    case 6:
        return sub_DllTrialHouseResult_00001480(self, 1);
    case 7:
        return sub_DllTrialHouseResult_00001480(self, 2);
    case 8: {
        if (self->m_24 != 0) {
            Unk_DllTrialHouseResult_struct_000004C8_2C_0 *g = work->m_0;
            {
                int k0 = 0;
                int k1 = 1;
                sub_DllTrialHouseResult_00000208(g->m_4, k0, k1, 1, 1);
            }
            sub_DllTrialHouseResult_000002B0(g->m_4, 1, 0xB7, 0);
            sub_DllTrialHouseResult_000002A0(g->m_c, 0);
            sub_DllTrialHouseResult_000002A8(g->m_4, 0, 5, 0, 0);
            return 7;
        }
        self->m_18 = 9;
        const s32 &one = 1;
        sub_DllTrialHouseResult_00000290(2, 0, 8, 0);
        self->m_1c = one;
        return 2;
    }
    case 0:
    case 1:
    case 2:
    case 3:
    case 4:
    case 9:
    case 10:
    case 11:
    case 12:
    case 13:
        sub_DllTrialHouseResult_000001F8(0, 0, 0);
        break;
    }
    return 3;
}
