//@flags: fpreg
//! 0x003CCB10 sub_main_003CCB10
#include "types.h"
#include "Unk_PairTable.h"
extern "C" u16 sub_main_003CCB10(u16 key, u32 index) {
    if (index >= 4) {
        sub_00126174(0, 0, 0);
        return key;
    }
    const Unk_PairTableRow *row = data_00585322;
    for (u32 i = 0; i < 9; i++, row++) {
        if (row->key == key) return row->values[index];
    }
    return key;
}
