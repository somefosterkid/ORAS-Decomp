#ifndef DLLFIELD_FIELDK_H
#define DLLFIELD_FIELDK_H

#include "types.h"

struct FieldFlagSet;

bool sub_0016B670(FieldFlagSet* s, u32 id);
void sub_0014D580(FieldFlagSet* s, u32 id);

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
};

struct FieldTblEnt
{
    u16 m_00;
    u16 m_02;
    u16 m_04;
    u16 m_06;
    u16 m_08;
    u16 m_0a;
    u16 m_0c;
    u16 m_0e;
    u8 m_10[0x12];
};

extern FieldTblEnt data_DllField_000F1E24[];

struct FieldTblUser
{
    u8 m_00[0x10];
};

int f_DllField_0008D428(FieldTblUser* u);
int sub_0014EA9C(int, int, int);

u16 f_DllField_000D97A8(FieldTblUser* u);
u16 f_DllField_000D9920(FieldTblUser* u);
u16 f_DllField_000D9A98(int, u32 idx);

#endif
