//! DllKawaigariArrange:0x00007504 sub_DllKawaigariArrange_00007504
#include "types.h"
extern "C" u32 sub_DllKawaigariArrange_000001D0(void* p);
extern "C" u32 sub_DllKawaigariArrange_000001D8(void* p);
extern "C" s32 sub_DllKawaigariArrange_000001E0(void* p);
extern "C" s32 sub_DllKawaigariArrange_000001E8(void*, int, int);

extern "C" s32 sub_DllKawaigariArrange_00007504(void **arg0) {
    switch (sub_DllKawaigariArrange_000001D0(arg0[6])) {
    case 1:
        { u32 t = sub_DllKawaigariArrange_000001D8(arg0[6]); if (t == 1) return 3; if (t == 2) return 4; if (t == 5) return 7; if (t == 6) return 8; if (t >= 7) return 9; }
        return 0;
    case 3:
        switch (sub_DllKawaigariArrange_000001E0(arg0[6])) {
        case 0: return 1;
        case 3: return 5;
        case 4: return 6;
        }
        return 0;
    case 2:
    case 4:
        return 0;
    case 0:
        break;
    }
        if (sub_DllKawaigariArrange_000001E8(arg0[4], 0x20, 0) || sub_DllKawaigariArrange_000001E8(arg0[4], 0x40, 0)) return 2;
        return 0;
}
