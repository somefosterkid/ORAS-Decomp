#include "types.h"

u32 f_DllBattle_00071668(u8 key);
void f_DllBattle_0006B618(u32 a, u32 b);
void f_DllBattle_00051108(u32 a);
void f_DllBattle_0004EEFC(u32 a);
u32 f_DllBattle_00076270(u32 a, const u8* s, u32 n);
void f_DllBattle_0007CBFC(u32* v, u32 k);
void f_DllBattle_0004F8B8(u32* v, u32 k);
u32 f_DllBattle_0004FD94(u32 a);

extern "C" u8 data_DllBattle_000DC6B0[];
extern "C" u8 data_DllBattle_000DC6CC[];
extern "C" u8 data_DllBattle_000DC6E4[];
extern "C" u8 data_DllBattle_000DC724[];
extern "C" u8 data_DllBattle_000DB270[];
extern "C" u8 data_DllBattle_000DC56A[];

//! DllBattle:0x000CA08C f_DllBattle_000CA08C
void f_DllBattle_000CA08C(u32 a, u32 b, u32 c) {
    if (f_DllBattle_00071668(4) == c && f_DllBattle_00071668(3) != c) {
        f_DllBattle_0006B618(0x42, 1);
    }
}

//! DllBattle:0x000CA248 f_DllBattle_000CA248
void f_DllBattle_000CA248(u32 a, u32 b, u32 c) {
    if (f_DllBattle_00071668(2) == c && f_DllBattle_00071668(0x45) != 0) {
        f_DllBattle_0006B618(0x36, 0x2000);
    }
}

//! DllBattle:0x000CB7E0 f_DllBattle_000CB7E0
void f_DllBattle_000CB7E0(u32 a, u32 b, u32 c, u32* p) {
    if (f_DllBattle_00071668(2) == c && *p == 1) {
        f_DllBattle_0004EEFC(a);
        *p = 0;
    }
}

//! DllBattle:0x000AD850 f_DllBattle_000AD850
u32 f_DllBattle_000AD850(u32 a) {
    if (f_DllBattle_00076270(a, data_DllBattle_000DC6B0, 0xe)) {
        return 1;
    }
    return f_DllBattle_00076270(a, data_DllBattle_000DC6CC, 0xc);
}

//! DllBattle:0x000AD8A0 f_DllBattle_000AD8A0
u32 f_DllBattle_000AD8A0(u32 a) {
    if (f_DllBattle_00076270(a, data_DllBattle_000DC6B0, 0xe)) {
        return 1;
    }
    return f_DllBattle_00076270(a, data_DllBattle_000DC724, 0x19);
}

//! DllBattle:0x000AD930 f_DllBattle_000AD930
u32 f_DllBattle_000AD930(u32 a) {
    if (f_DllBattle_00076270(a, data_DllBattle_000DC6B0, 0xe)) {
        return 1;
    }
    return f_DllBattle_00076270(a, data_DllBattle_000DC6E4, 0x20);
}

//! DllBattle:0x000ADA60 f_DllBattle_000ADA60
u32 f_DllBattle_000ADA60(u32 a) {
    if (f_DllBattle_00076270(a, data_DllBattle_000DB270, 2)) {
        return 1;
    }
    return f_DllBattle_00076270(a, data_DllBattle_000DC56A, 0xa);
}

//! DllBattle:0x000B0C70 f_DllBattle_000B0C70
void f_DllBattle_000B0C70(u32 a, u32 b, u32 c) {
    if (f_DllBattle_00071668(3) == c) {
        u32 v = f_DllBattle_00071668(0x1f);
        f_DllBattle_0007CBFC(&v, 1);
        f_DllBattle_0006B618(0x1f, v);
    }
}

//! DllBattle:0x000B9CDC f_DllBattle_000B9CDC
void f_DllBattle_000B9CDC(u32 a, u32 b, u32 c) {
    if (f_DllBattle_00071668(3) == c) {
        u32 v = f_DllBattle_00071668(0x1f);
        f_DllBattle_0004F8B8(&v, 7);
        f_DllBattle_0006B618(0x1f, v);
    }
}

//! DllBattle:0x000B7A1C f_DllBattle_000B7A1C
void f_DllBattle_000B7A1C(u32 a, u32 b, u32 c) {
    if (f_DllBattle_00071668(3) == c && f_DllBattle_0004FD94(b) == 3) {
        f_DllBattle_0006B618(0x53, 1);
    }
}

//! DllBattle:0x000CA284 f_DllBattle_000CA284
void f_DllBattle_000CA284(u32 a, u32 b, u32 c) {
    if (f_DllBattle_00071668(3) == c) {
        f_DllBattle_0006B618(0x27, 0xFFFF & (f_DllBattle_00071668(0x27) << 1));
    }
}
