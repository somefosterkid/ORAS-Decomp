//@flags: fpreg
#include "types.h"
#include "main/Unk_main_00470D4C.h"

extern "C" void sub_main_00389FEC(...);
extern "C" void sub_main_0038C1E4(...);
extern "C" void sub_main_0038C980(...);
extern "C" void sub_main_003917D0(...);
extern "C" u32 sub_main_00391CEC(...);
extern "C" s32 sub_main_00391D9C(...);

//! 0x00470D4C sub_main_00470D4C
extern "C" void sub_main_00470D4C(Unk_main_00470D4C *obj, void *ctx)
{
    if (obj->m_336 != 0) {
        if (obj->m_380 == 0) {
            sub_main_0038C980(ctx, obj->m_1d0, 0, 0xffffffff);
        }
        if (obj->m_434 != 0) {
            s32 i = 0;
            do {
                void *p = obj->m_440[i];
                if (p != 0) {
                    sub_main_003917D0(ctx, p);
                }
                i = i + 1;
            } while (i < 2);
        }
        sub_main_003917D0(ctx, obj->m_1d0);
        if (obj->m_1dc != 0) {
            sub_main_003917D0(ctx, obj->m_1dc);
        }
        if (obj->m_1e8 != 0) {
            sub_main_00389FEC(ctx, obj->m_37c, 0);
            sub_main_0038C1E4(ctx, obj->m_1e8);
        }
        if (obj->m_2c0 != 0) {
            sub_main_00391D9C(obj->m_2bc, obj->m_2b4);
            sub_main_00391CEC(obj->m_2bc, obj->m_2b4);
            obj->m_2c0 = 0;
        }
    }
}
