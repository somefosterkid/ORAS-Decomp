#ifndef DLLFIELD_FIELDK_H
#define DLLFIELD_FIELDK_H

#include "types.h"

struct FieldFlagSet;

bool sub_0016B670(FieldFlagSet* s, u32 id);
#include "proto/sub_0014D580.h"

class FieldFlagOwner;
void f_DllField_000699C4(FieldFlagOwner* o, u32 a);
void f_DllField_00074630(FieldFlagOwner* o, u32 a, u32 b, u32 c);
u32 f_DllField_000698DC(FieldFlagOwner* o);
void f_DllField_000694E4(FieldFlagOwner* o, float a, float b);
void f_DllField_000693CC(FieldFlagOwner* o, float a, float b);
void f_DllField_000697F0(FieldFlagOwner* o, u32 a);

// object holding a flag set at +0x98 and a pending selection (id, counter)
class FieldFlagOwner
{
public:
    bool f_DllField_000D3BA4();
    bool f_DllField_000D3FD8();
    bool f_DllField_000D4514();
    bool f_DllField_000D4628();
    bool f_DllField_000D4724();
    bool f_DllField_000D4CA4();
    bool f_DllField_000D4CEC();

    void Reset(u32 id);
    void ResetB(u32 id);

    u8 m_00[0x98];
    FieldFlagSet* m_98;
    u8 m_9c[0x8e];
    u16 m_12a;
    u8 m_12c;
    u8 m_12d[7];
    float m_134;
};

struct FieldTblEnt
{
    u16 m_00;
    u16 m_02;
    u8 m_04;
    u8 m_05;
    u16 m_06;
    u16 m_08;
    u16 m_0a;
    u16 m_0c;
    u16 m_0e[9];
    u16 m_20;
};

extern FieldTblEnt data_DllField_000F1E24[];

struct FieldTblUser
{
    u8* m_00;
    void* m_04;
    void* m_08;
    u32 m_0c;
};

int f_DllField_0008D428(FieldTblUser* u);
#include "proto/sub_0014EA9C.h"

u32 f_DllField_000D97F0(FieldTblUser* u);
u32 f_DllField_000D9840(FieldTblUser* u);
u32 f_DllField_000D9C04(FieldTblUser* u);
u16 f_DllField_000D9890(FieldTblUser* u, int, u32 sel);
#include "proto/sub_0012FE90.h"
#include "proto/sub_004EA060.h"
u16 f_DllField_000D97A8(FieldTblUser* u);
u16 f_DllField_000D9920(FieldTblUser* u);
u16 f_DllField_000D9A98(int, u32 idx);

#endif
