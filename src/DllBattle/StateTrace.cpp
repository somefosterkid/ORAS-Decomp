#include "DllBattle/StateTrace.h"

void f_DllBattle_0005A934(void *);
void f_DllBattle_0005D830(void *);
s32 sub_00370A04();

//! DllBattle:0x0003C060 f_DllBattle_0003C060
bool f_DllBattle_0003C060() {
    u32 v = 4680;
    Unk_DllBattle_StateTrace *t = &data_DllBattle_00109364;
    if (t->m_step != v) t->m_step = v;
    return true;
}

//! DllBattle:0x0003F560 f_DllBattle_0003F560
bool f_DllBattle_0003F560() {
    u32 v = 5566;
    Unk_DllBattle_StateTrace *t = &data_DllBattle_00109364;
    if (t->m_step != v) t->m_step = v;
    return true;
}

//! DllBattle:0x0003F584 f_DllBattle_0003F584
bool f_DllBattle_0003F584() {
    u32 v = 5775;
    Unk_DllBattle_StateTrace *t = &data_DllBattle_00109364;
    if (t->m_step != v) t->m_step = v;
    return true;
}

//! DllBattle:0x000418F0 f_DllBattle_000418F0
bool f_DllBattle_000418F0() {
    u32 v = 5591;
    Unk_DllBattle_StateTrace *t = &data_DllBattle_00109364;
    if (t->m_step != v) t->m_step = v;
    return true;
}

//! DllBattle:0x00045968 f_DllBattle_00045968
bool f_DllBattle_00045968() {
    u32 v = 5792;
    Unk_DllBattle_StateTrace *t = &data_DllBattle_00109364;
    if (t->m_step != v) t->m_step = v;
    return true;
}

//! DllBattle:0x00047170 f_DllBattle_00047170
bool f_DllBattle_00047170() {
    u32 v = 1608;
    Unk_DllBattle_StateTrace *t = &data_DllBattle_00109364;
    if (t->m_step != v) t->m_step = v;
    return true;
}

//! DllBattle:0x00047910 f_DllBattle_00047910
bool f_DllBattle_00047910() {
    u32 v = 1779;
    Unk_DllBattle_StateTrace *t = &data_DllBattle_00109364;
    if (t->m_step != v) t->m_step = v;
    return true;
}

//! DllBattle:0x0003A460 f_DllBattle_0003A460
void f_DllBattle_0003A460(void *self) {
    u32 v = 4852;
    Unk_DllBattle_StateTrace *t = &data_DllBattle_00109364;
    if (t->m_step != v) t->m_step = v;
    f_DllBattle_0005D830(self);
}

//! DllBattle:0x0003F34C f_DllBattle_0003F34C
void f_DllBattle_0003F34C(void *self) {
    u32 v = 4830;
    Unk_DllBattle_StateTrace *t = &data_DllBattle_00109364;
    if (t->m_step != v) t->m_step = v;
    f_DllBattle_0005D830(self);
}

//! DllBattle:0x0004173C f_DllBattle_0004173C
void f_DllBattle_0004173C(void *self) {
    u32 v = 4782;
    Unk_DllBattle_StateTrace *t = &data_DllBattle_00109364;
    if (t->m_step != v) t->m_step = v;
    f_DllBattle_0005D830(self);
}

//! DllBattle:0x000459E4 f_DllBattle_000459E4
s32 f_DllBattle_000459E4() {
    u32 v = 5608;
    Unk_DllBattle_StateTrace *t = &data_DllBattle_00109364;
    if (t->m_step != v) t->m_step = v;
    return sub_00370A04();
}

//! DllBattle:0x00047D28 f_DllBattle_00047D28
void f_DllBattle_00047D28(void *self) {
    u32 v = 3164;
    Unk_DllBattle_StateTrace *t = &data_DllBattle_00109364;
    if (t->m_step != v) t->m_step = v;
    f_DllBattle_0005A934(self);
}

//! DllBattle:0x000482B0 f_DllBattle_000482B0
void f_DllBattle_000482B0(void *self) {
    u32 v = 3182;
    Unk_DllBattle_StateTrace *t = &data_DllBattle_00109364;
    if (t->m_step != v) t->m_step = v;
    f_DllBattle_0005A934(self);
}

//! DllBattle:0x000456A8 f_DllBattle_000456A8
void f_DllBattle_000456A8() {
    TraceStep(0x680);
}
