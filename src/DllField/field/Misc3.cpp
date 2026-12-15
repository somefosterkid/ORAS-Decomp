#include "DllField/Unk_DllField_Misc3.h"

u32 sub_004C4E10(Unk_DllField_Query68* p);
u32 sub_004C4E08(Unk_DllField_Query68* p);
u32 sub_004C4D44(Unk_DllField_Query68* p);
void sub_003630E8(u32 a, u32 b, u32 c);
bool sub_0036EEFC(void* p);
bool f_DllField_0002D7B4(Unk_DllField_Ready* p);

//! DllField:0x00006784 f_DllField_00006784
void f_DllField_00006784(Unk_DllField_Query68* a)
{
    if (sub_004C4E10(a)) {
        u32 b = sub_004C4E08(a);
        sub_003630E8(sub_004C4D44(a), b, 0);
    }
}

//! DllField:0x0002D5D8 f_DllField_0002D5D8
bool f_DllField_0002D5D8(Unk_DllField_Ready* a)
{
    bool r = sub_0036EEFC(a->m_bc);
    if (r) {
        r = f_DllField_0002D7B4(a);
        if (r) {
            if (a->m_state == 1) {
                a->m_0c = -1;
                a->m_state = 0;
            }
            r = true;
        }
    }
    return r;
}

void f_DllField_00092434(void* p);
void f_DllField_00092418(void* p, u32 v);

// not matched: the game keeps the 0 argument of the second call in r5 (push r4-r6), 2 forms tried: DllField:0x00012D04
void f_DllField_00012D04(Unk_DllField_Retarget* a)
{
    a->m_29 = 1;
    a->m_target->m_1c = 4;
    if (a->m_target->m_00) {
        f_DllField_00092434(a->m_target->m_00);
        f_DllField_00092418(a->m_target->m_00, 0);
    }
}

u32 sub_0014EA9C(u32, u32, u32);
u32 sub_003A7FE0(void* p, u32 v);
void* sub_003A7FF0(void* p);

//! DllField:0x00010E3C f_DllField_00010E3C
void f_DllField_00010E3C(Unk_DllField_Via10* a)
{
    if (a->m_24 && a->m_24->m_10)
        a->m_24->m_10->Trigger();
}

//! DllField:0x00011FE8 f_DllField_00011FE8
void f_DllField_00011FE8(Unk_DllField_Via04* a)
{
    if (a->m_24 && a->m_24->m_04)
        a->m_24->m_04->Trigger();
}

//! DllField:0x000271CC f_DllField_000271CC
Unk_DllField_Ptr0* f_DllField_000271CC(Unk_DllField_Ptr0* a)
{
    if (a->m_00)
        sub_0014EA9C(0, 0, 0);
    return a;
}

//! DllField:0x0002ADC0 f_DllField_0002ADC0
void* f_DllField_0002ADC0(void* a)
{
    sub_003A7FE0(a, 0);
    return sub_003A7FF0(a);
}

void f_DllUSSecretBase_0000AC14(void* p);
void f_DllUSAreaFriendShip_00001128(void* a, void* b, u32 c, u32 d);
void f_DllField_00091CE4(void* p, u32 v);

//! DllField:0x00006994 f_DllField_00006994
bool f_DllField_00006994(Unk_DllField_SecretBaseRef* a)
{
    f_DllUSSecretBase_0000AC14(a->m_64);
    return a->m_75 != 0;
}

//! DllField:0x0002A894 f_DllField_0002A894
bool f_DllField_0002A894(Unk_DllField_FriendRef* a)
{
    bool r = true;
    f_DllUSAreaFriendShip_00001128(a->m_1c, a->m_24, 0, 0);
    return r;
}

//! DllField:0x00015F04 f_DllField_00015F04
void f_DllField_00015F04(void* a, u32 i)
{
    if (i < 4)
        f_DllField_00091CE4(a, i + 3);
    else
        sub_0014EA9C(0, 0, 0);
}

void sub_003F5B1C(Unk_DllField_Obj18* p);
void sub_0011F074(u32 a, u32 b, u32 c);

// not matched (game reloads m_18 for the tail call; ours reuses the register, 3 type forms): DllField:0x00020ED8
void f_DllField_00020ED8(Unk_DllField_Dest* a, Unk_DllField_Src* b)
{
    a->m_18 = b->m_1c->m_20;
    a->m_1c = b->m_48->m_164;
    a->m_20 = a->m_1c->m_0c;
    sub_003F5B1C(a->m_18);
}

// not matched (game loads m_20 before the two stores, ours after): DllField:0x0002B22C
void f_DllField_0002B22C(Unk_DllField_Armed* a, void* b, u32 c)
{
    void* p = a->m_20;
    a->m_1c = b;
    a->m_24 = c;
    if (p)
        sub_0011F074(0, 0, 0);
    a->m_04 = 1;
}

// not matched (game fuses the first two stores into stm; 4 orders tried): DllField:0x00027D10
void f_DllField_00027D10(Unk_DllField_Init27D10* a, u32 v)
{
    a->m_00 = v;
    a->m_04 = 0;
    a->m_08 = 0;
    a->m_0c = 0;
    a->m_10 = 0;
    a->m_14 = 0;
    a->m_18 = 0;
    a->m_1c = 0;
    a->m_20 = 0;
    a->m_64 = 0;
    a->m_68 = 0;
    a->m_70 = 0;
    a->m_74 = 0;
    a->m_88 = 0;
    a->m_89 = 2;
    a->m_8c = 0;
    a->m_90 = 0;
    a->m_94 = 0;
    a->m_a0 = 0;
}

s32 f_DllField_0008D428(Unk_DllField_FlagArray* a, u32 x);

//! DllField:0x0001BA84 f_DllField_0001BA84
void f_DllField_0001BA84(Unk_DllField_FlagArray* a, u32 x, bool on)
{
    s32 i = f_DllField_0008D428(a, x);
    if (i != -1 && (u32)i < 0x5a) {
        u8* p = a->m_flags + i;
        if (p)
            *p = (*p & ~4) | (on << 2);
    } else {
        sub_0014EA9C(0, 0, 0);
    }
}

f32 f_DllField_00088D6C(const void* h);
f32 f_DllField_00088D54(const void* h);
f32 f_DllField_00088D3C(const void* h);
f32 f_DllField_00088D24(const void* h);
u16 sub_004E9E18(void* p, u32 v);

// not matched (final vdiv lands in s1 + vmov in the game, 4 forms tried): DllField:0x0002B264
f32 f_DllField_0002B264(Unk_DllField_Ratio* a)
{
    f32 n;
    f32 d;
    if (a->m_20) {
        n = f_DllField_00088D6C(a->m_20);
        d = f_DllField_00088D54(a->m_20);
    } else {
        n = f_DllField_00088D3C(a->m_24);
        d = f_DllField_00088D24(a->m_24);
    }
    return n / d;
}

//! DllField:0x00020B30 f_DllField_00020B30
void f_DllField_00020B30(Unk_DllField_Slot20* a, u32 i)
{
    if (i >= 4) {
        sub_0014EA9C(0, 0, 0);
    } else if (!a->m_46) {
        u32 r = sub_004E9E18(a->m_24, (u16)i);
        a->m_44 = r;
        if (r == 0)
            a->m_44 = 0xFFFF;
        a->m_28 = 5;
    }
}
