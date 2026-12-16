#include "types.h"
#include "DllBattle/Unk_BtlSlot18.h"

// Battle script command thunks (guessed names).

void f_DllBattle_000508BC(u32 a, u32 b, u32 c, u32 d, u32 e, u32 f);
void f_DllBattle_0005051C(u32 a, u32 b, u32 c, Btl_Slot18* p, u32 k);

//! DllBattle:0x000AF304 f_DllBattle_000AF304
void f_DllBattle_000AF304(u32 a, u32 b, u32 c, u32 d) {
    f_DllBattle_000508BC(a, b, c, d, 0, 1);
}

//! DllBattle:0x000AF46C f_DllBattle_000AF46C
void f_DllBattle_000AF46C(u32 a, u32 b, u32 c, u32 d) {
    f_DllBattle_000508BC(a, b, c, d, 16, 0);
}

//! DllBattle:0x000AF508 f_DllBattle_000AF508
void f_DllBattle_000AF508(u32 a, u32 b, u32 c, u32 d) {
    f_DllBattle_000508BC(a, b, c, d, 9, 0);
}

//! DllBattle:0x000AF5D0 f_DllBattle_000AF5D0
void f_DllBattle_000AF5D0(u32 a, u32 b, u32 c, u32 d) {
    f_DllBattle_000508BC(a, b, c, d, 13, 0);
}

//! DllBattle:0x000AF610 f_DllBattle_000AF610
void f_DllBattle_000AF610(u32 a, u32 b, u32 c, u32 d) {
    f_DllBattle_000508BC(a, b, c, d, 2, 0);
}

//! DllBattle:0x000AF78C f_DllBattle_000AF78C
void f_DllBattle_000AF78C(u32 a, u32 b, u32 c, u32 d) {
    f_DllBattle_000508BC(a, b, c, d, 15, 0);
}

//! DllBattle:0x000AF7AC f_DllBattle_000AF7AC
void f_DllBattle_000AF7AC(u32 a, u32 b, u32 c, u32 d) {
    f_DllBattle_000508BC(a, b, c, d, 10, 0);
}

//! DllBattle:0x000AF910 f_DllBattle_000AF910
void f_DllBattle_000AF910(u32 a, u32 b, u32 c, u32 d) {
    f_DllBattle_000508BC(a, b, c, d, 11, 0);
}

//! DllBattle:0x000AFA60 f_DllBattle_000AFA60
void f_DllBattle_000AFA60(u32 a, u32 b, u32 c, u32 d) {
    f_DllBattle_000508BC(a, b, c, d, 4, 0);
}

//! DllBattle:0x000AFA80 f_DllBattle_000AFA80
void f_DllBattle_000AFA80(u32 a, u32 b, u32 c, u32 d) {
    f_DllBattle_000508BC(a, b, c, d, 6, 0);
}

//! DllBattle:0x000AFAF8 f_DllBattle_000AFAF8
void f_DllBattle_000AFAF8(u32 a, u32 b, u32 c, u32 d) {
    f_DllBattle_000508BC(a, b, c, d, 14, 0);
}

//! DllBattle:0x000AFC38 f_DllBattle_000AFC38
void f_DllBattle_000AFC38(u32 a, u32 b, u32 c, u32 d) {
    f_DllBattle_000508BC(a, b, c, d, 7, 0);
}

//! DllBattle:0x000AFD68 f_DllBattle_000AFD68
void f_DllBattle_000AFD68(u32 a, u32 b, u32 c, u32 d) {
    f_DllBattle_000508BC(a, b, c, d, 8, 0);
}

//! DllBattle:0x000AFD88 f_DllBattle_000AFD88
void f_DllBattle_000AFD88(u32 a, u32 b, u32 c, u32 d) {
    f_DllBattle_000508BC(a, b, c, d, 17, 0);
}

//! DllBattle:0x000AFE44 f_DllBattle_000AFE44
void f_DllBattle_000AFE44(u32 a, u32 b, u32 c, u32 d) {
    f_DllBattle_000508BC(a, b, c, d, 12, 0);
}

//! DllBattle:0x000AFF6C f_DllBattle_000AFF6C
void f_DllBattle_000AFF6C(u32 a, u32 b, u32 c, u32 d) {
    f_DllBattle_000508BC(a, b, c, d, 5, 0);
}

//! DllBattle:0x000B1004 f_DllBattle_000B1004
void f_DllBattle_000B1004(u32 a, u32 b, u32 c, Btl_Slot18* p) {
    if (p->m_18) {
        f_DllBattle_0005051C(a, b, c, p, 4);
    }
}

//! DllBattle:0x000B1414 f_DllBattle_000B1414
void f_DllBattle_000B1414(u32 a, u32 b, u32 c, Btl_Slot18* p) {
    if (p->m_18) {
        f_DllBattle_0005051C(a, b, c, p, 1);
    }
}

//! DllBattle:0x000B1FB8 f_DllBattle_000B1FB8
void f_DllBattle_000B1FB8(u32 a, u32 b, u32 c, Btl_Slot18* p) {
    if (p->m_18) {
        f_DllBattle_0005051C(a, b, c, p, 0);
    }
}

//! DllBattle:0x000B2348 f_DllBattle_000B2348
void f_DllBattle_000B2348(u32 a, u32 b, u32 c, Btl_Slot18* p) {
    if (p->m_18) {
        f_DllBattle_0005051C(a, b, c, p, 2);
    }
}

//! DllBattle:0x000B271C f_DllBattle_000B271C
void f_DllBattle_000B271C(u32 a, u32 b, u32 c, Btl_Slot18* p) {
    if (p->m_18) {
        f_DllBattle_0005051C(a, b, c, p, 3);
    }
}

void f_DllBattle_000B2FAC(u32 a, u32 b, u32 c, Btl_Slot18* p, u32 k);

//! DllBattle:0x000B2F8C f_DllBattle_000B2F8C
void f_DllBattle_000B2F8C(u32 a, u32 b, u32 c, Btl_Slot18* p) {
    if (p->m_18) {
        f_DllBattle_000B2FAC(a, b, c, p, 1);
    }
}
