//~ 0x00160984 sub_main_00160984
#include "types.h"
#include "main/Unk_main_Writer_00160984.h"

extern "C" Unk_main_Writer_00160984 *sub_main_00160984(Unk_main_Writer_00160984 *writer, const u8 *value) {
    u8 flag;
    u8 var_r0;

    var_r0 = *value;
    if (var_r0 != 0) {
        var_r0 = 1;
    }
    flag = var_r0;
    sub_001797F0(writer->m_8, &flag, 1, 0xFFFFFFFF);
    return writer;
}
