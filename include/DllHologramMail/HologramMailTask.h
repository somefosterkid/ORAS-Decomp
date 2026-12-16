#ifndef HOLOGRAM_MAIL_TASK_H
#define HOLOGRAM_MAIL_TASK_H

#include "types.h"

extern "C" int sub_DllHologramMail_000001F0(...);

struct HmListItem {
    u8 m_pad00[8];
    u8 m_id;
};

struct HmList {
    u8 m_pad00[0xc];
    HmListItem *m_items[4];
    u32 m_count;
    HmListItem *Find(u32 id)
    {
        for (u32 i = 0; i < m_count; i++) {
            if (m_items[i]->m_id == id) return m_items[i];
        }
        return 0;
    }
};

struct HmStepObj {
    virtual void V00();
    virtual void V04();
    virtual void V08();
    virtual void V0c();
};

class HmPrimary {
public:
    virtual void V00();
    virtual void V04();
    virtual void V08();
    virtual void V0c();
    virtual void V10();
    virtual void V14();
    virtual void V18();
    virtual void V1c();
    virtual void V20();
    virtual void V24();
    virtual void V28();
    virtual void V2c();
    virtual void V30();
    virtual void V34();
    virtual void V38();
    virtual void V3c();
    virtual void V40();
    virtual void V44();
    virtual void V48();
    virtual void V4c();
    virtual void V50();
    virtual void V54();
    virtual int V58(int arg);
    virtual void V5c(int arg, int value);
    u8 m_pad04[0x58];
    void *m_obj5c;
    u8 m_pad60[0x14];
};

struct HmEntry {
    u8 m_pad00[4];
    int m_unk04;
    u8 m_pad08[0x14];
};

class HmSecondary {
public:
    virtual bool Step(u32 id);
    virtual bool Pick(void *input);
    virtual void Apply(int unused, const HmEntry *table, u32 index, int arg);
};

class HologramMailTask : public HmPrimary, public HmSecondary {
public:
    u8 m_pad78[0x14];
    HmList *m_list;
    HmStepObj *m_obj;
    u8 m_pad94[4];
    int m_state;
};

extern "C" int sub_DllHologramMail_000001F0(...);
extern "C" int sub_DllHologramMail_00000210(...);
extern "C" int sub_DllHologramMail_000004D8(...);
extern "C" int sub_DllHologramMail_000004E0(...);
extern "C" int sub_DllHologramMail_000004E8(...);
extern "C" int sub_DllHologramMail_000004F0(...);
extern u32 data_DllHologramMail_0000E0F0[];
extern "C" int sub_DllHologramMail_00000548(...);
extern "C" int sub_DllHologramMail_00000550(...);
struct HmPickEntry {
    u32 m_key;
    int m_val;
};
extern HmPickEntry g_HmPickTable[3];
extern "C" int sub_DllHologramMail_000003C0(...);
extern "C" int sub_DllHologramMail_000060F0(void *);
extern "C" void sub_DllHologramMail_00007B18(void *, int);

class HologramMailPicker : public HmPrimary, public HmSecondary {
public:
    u8 m_pad78[0x14];
    u32 m_cur;
    u8 m_pad90[8];
    u8 m_locked;
};

#endif

