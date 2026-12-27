//! 0x00170CD8 sub_main_00170CD8
#include "types.h"
#include "main/Unk_00170CD8.h"

extern "C" Unk_00170CD8_Reader *sub_main_00170CD8(Unk_00170CD8_Reader *param_1, bool *param_2)
{
    char cVar1 = 0;
    param_1->Read(&cVar1, 1);
    *param_2 = cVar1 != '\0';
    return param_1;
}
