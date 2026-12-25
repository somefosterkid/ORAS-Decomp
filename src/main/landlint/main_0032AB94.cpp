//! 0x0032AB94 sub_main_0032AB94
#include "types.h"
#include "glob/Unk_data_006173D4.h"
#include "main/Unk_Obj_003CBD9C.h"
#include "Unk_main_vtable_005DC884.h"
#include "main/sub_main_001753A4.h"
#include "proto/sub_main_001677B8.h"
#include "main/sub_main_00188104.h"
#include "main/sub_main_00174D58.h"
#include "main/sub_main_00135B6C.h"
#include "main/sub_main_00166F60.h"
#include "main/sub_main_0015E454.h"
#include "main/sub_main_00331990.h"
#include "main/sub_main_0033192C.h"
#include "main/sub_main_00333AA4.h"
#include "main/sub_main_003347F4.h"
#include "main/sub_main_00333B18.h"
#include "main/sub_main_0032FAC4.h"
#include "main/sub_main_003319BC.h"
#include "main/sub_main_0033101C.h"
#include "main/sub_main_00167314.h"

extern "C" Unk_data_006173D4 data_006173D4;
extern "C" u8 data_0068F8F8[];
extern "C" void sub_main_0032AB94(void) {
    if (data_006173D4.m_1 != 0) {
        sub_00126174(sub_main_00174D58());
        sub_main_00135B6C();
        sub_main_00166F60();
        sub_main_00174D58();
        sub_main_0015E454();
        sub_main_001753A4();
        sub_main_00331990();
        sub_main_001753A4();
        sub_main_0033192C();
        sub_main_001677B8();
        sub_main_00188104(sub_main_00333AA4());
        sub_main_003347F4();
        sub_main_00333B18(data_0068F8F8);
        sub_main_0032FAC4(data_006173D4.m_8);
        sub_main_001753A4();
        sub_main_003319BC();
        sub_main_001366E8();
        sub_main_0033101C();
        sub_main_00167314();
        sub_main_0033101C();
        data_006173D4.m_2 = 0;
        data_006173D4.m_1 = 0;
    }
}
