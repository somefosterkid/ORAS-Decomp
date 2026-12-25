//! 0x00409CDC sub_main_00409CDC
#include "types.h"
#include "main/sub_main_00416864.h"
#include "main/sub_main_0040C9EC.h"
#include "main/sub_main_0040D004.h"
#include "gdata/main.h"
#include "glob/Unk_data_0062C230.h"

extern Unk_data_0062C230 data_0062C230;

extern "C" void sub_main_00409CDC(void) {
    sub_main_00416864();
    if (data_0062C230.unk_0[1] != 0) {
        sub_main_0040C9EC(data_0062F84C);
        data_0062C230.unk_0[1] = 0U;
    }
    sub_main_0040D004();
}
