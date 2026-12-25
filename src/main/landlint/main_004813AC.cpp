//! 0x004813AC sub_main_004813AC
#include "types.h"
#include "main/Unk_sub_main_00489524_Obj.h"
#include "proto/sub_00126174.h"
#include "Unk_ResNameSet_g6t1366.h"
#include "main/sub_main_004C92EC.h"
#include "main/sub_main_004C9300.h"
#include "main/sub_main_004C91B8.h"

extern "C" const char data_00596104[];

extern "C" s32 sub_main_004813AC(Unk_main_004C9300 *set) {
    if (set == 0) {
        return 3;
    }
    s32 result;
    if (sub_main_004C92EC(set) > 0) {
        Unk_UserDataView view;
        sub_main_00374F48(&view);
        s32 index = sub_main_004C9300(set, data_00596104);
        if (index == -1) {
            sub_00126174(&view);
            return 0;
        }
        sub_main_004C91B8(set, index, &view);
        switch (sub_main_004C9988(&view, 0)) {
            case 0:
                sub_00126174(&view);
                return 1;
            case 1:
                sub_00126174(&view);
                return 2;
            default:
                sub_00126174(&view);
                sub_00126174(0, 0, 0);
                result = 3;
        }
    } else {
        result = 0;
    }
    return result;
}
