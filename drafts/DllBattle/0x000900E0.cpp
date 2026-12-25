//@flags: fpreg
//! DllBattle:0x000900E0 sub_DllBattle_000900E0
#include "types.h"

extern "C" int sub_DllBattle_00000578(void *, s32 *, int);
extern "C" int sub_DllBattle_0005BA64(u8 *, int);
extern "C" int sub_DllBattle_0007466C(u8 *, int, int, int);

static __forceinline bool Ask1(int *obj) {
    if (obj == 0) {
        return true;
    }
    return false;
}

extern "C" void sub_DllBattle_000900E0(void *stream, u8 *self)
{
    s32 mode;
    bool used[6];
    sub_DllBattle_00000578(stream, &mode, 1);
    for (int i = 0; i < 6; i++) {
        if (i < *(s32 *)(self + 0x2c8)) {
            used[i] = true;
        } else {
            used[i] = false;
        }
    }
    int slot = sub_DllBattle_0007466C(self, 0, 0, 0);
    if (slot != 0xff) {
        used[slot] = false;
    }
    int num = sub_DllBattle_0005BA64(self, 0);
    for (int i = 0; i < num; i++) {
        int s = sub_DllBattle_0007466C(self, 1, i, 0);
        if (s != 0xff) {
            used[s] = false;
        }
    }
    for (int i = 0; i < 6; i++) {
        if (used[i]) {
            int *obj = *(int **)(self + (i & 0xff) * 4 + 0x100);
            if (!Ask1(obj) && (*(int (**)(int *))(*obj + 0x98))(obj) != 0) {
                s32 flag = 0;
                if (mode == 0 && *(bool *)(self + 0x731)) {
                    flag = 1;
                }
                (*(void (**)(int *, int, int))(*obj + 0x110))(obj, mode != 0, flag);
            }
        }
    }
}
