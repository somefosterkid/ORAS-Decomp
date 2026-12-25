//@flags: fpreg
//! 0x003CF9E8 sub_main_003CF9E8
#include "types.h"
#include "RemovedCall.h"
#include "main/Unk_sub_main_003E9B38.h"
#include "main/Unk_sub_main_003CF9E8.h"
#include "Unk_Path003CF52C.h"

extern "C" void sub_main_003E9B38(void *res, void *map, u8 *out, const GridSize *size, const GridPoint *origin, u32 skipId);

// marks the cells the static map or the mask blocks; 1 = blocked
extern "C" void sub_main_003CF9E8(void *res, void *map, const GridSize *size, const GridPoint *origin, u32 skipId,
                                  const Unk_sub_main_003CF9E8_Mask *mask, u8 *cells) {
    sub_main_003E9B38(res, map, cells, size, origin, skipId);
    u8 zero = 0;
    for (u32 i = 0; i < size->h; i++) {
        for (u32 j = 0; j < size->w; j++) {
            s32 y = origin->y + i;
            s32 x = origin->x + j;
            if (cells[size->w * i + j] == 0) {
                cells[size->w * i + j] = mask->Get(x, y, zero);
            }
        }
    }
}
