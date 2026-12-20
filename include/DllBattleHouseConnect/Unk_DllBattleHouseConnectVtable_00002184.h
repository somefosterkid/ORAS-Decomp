#ifndef DLLBATTLEHOUSECONNECT_UNK_00002184_H
#define DLLBATTLEHOUSECONNECT_UNK_00002184_H

#include "types.h"

// The classes, their fields and their names are guesses: only the offsets and the virtual
// slots are the game's.
typedef unsigned long long Unk_HcU64;

// the allocation freed by both destructors (member at +0x14)
void f_DllBattleHouseConnect_00000180(void* allocation);

struct Unk_DllBattleHouseConnectVtable_00002164 {
    Unk_DllBattleHouseConnectVtable_00002164();
    virtual ~Unk_DllBattleHouseConnectVtable_00002164();
    virtual void vf2() = 0;
    virtual void vf3() = 0;
    virtual u32 vf4(u32 a) { return 0; }
    virtual void vf5() = 0;
    u32 m_value4;
    u8 m_value8;
    u8 unk_9[3];
    u32 m_valueC;
    u32 m_value10;
    void* m_allocation;
    u32 m_value18;
    u32 m_value1C;
};

// the peer object at +0x5C (only its virtual slots are used)
struct Unk_HcPeer {
    virtual ~Unk_HcPeer();
    virtual void vf2(u32 arg);
    virtual u32 vf3();
    virtual u32 vf4(u32 a);
    virtual void vf5(u32 arg);
    u32 m_value4;
    u32 m_value8;
    u32 m_valueC;
    u32 m_value10;
};

// the packet's tail: the byte at +0x1C is read as an id, the words after it as a header
struct Unk_HcPacketId {
    u8 unk_0[0x1C];
    s8 m_id;          // +0x1C
};
struct Unk_HcPacketHead {
    u8 unk_0[0x20];
    u32 m_value20;
    u32 m_value24;
    u32 m_value28;
    u32 m_value2C;
    u8 m_data30[4];
};

struct Unk_HcPacket {
    u8 unk_0[0x600];
    union {
        Unk_HcPacketId m_idPart;
        Unk_HcPacketHead m_head;
    };
};

struct Unk_HcDest {
    void* m_target;   // +0x00
    u8 m_id;          // +0x04
    u8 unk_5[3];
    u32 m_value8;
    void* m_dataC;    // +0x0C
};

// the owner at +0x40
struct Unk_HcOwner {
    void* m_0;
    Unk_HcDest* m_dest;  // +0x04
    u32 unk_8[2];
    u32* m_result;    // +0x10
    u8 m_flag14;
    u8 unk_15[3];
    u32 m_value18;
    u32 m_count;      // +0x1C
    u8 m_mode;        // +0x20
};

// the connection object at +0xF0
struct Unk_HcSession {
    u8 unk_0[0x105];
    u8 m_ready;       // +0x105
    u8 m_done;        // +0x106
};
struct Unk_HcLink;

struct Unk_HcClockOwner {
    u8 unk_0[0x129A0];
    u32 m_clock;
};
struct Unk_HcRoot {
    u8 unk_0[0x1C];
    Unk_HcClockOwner** m_clock;
};

struct Unk_HcId {
    u32 m_lo;
    u32 m_hi;
    bool operator==(const Unk_HcId& o) const { return ((m_lo ^ o.m_lo) | (m_hi ^ o.m_hi)) == 0; }
};

struct Unk_HcMsg {
    Unk_HcId m_id;
    u32 m_value8;
    u32 m_valueC;
};

struct Unk_HcSlot {
    Unk_HcId m_time;
    u32 m_count;
    u32 m_flag;
};

struct Unk_HcIfaceA {
    virtual void a0();
    virtual void a1();
    virtual void a2();
    virtual void a3();
    virtual void a4();
};
struct Unk_HcIfaceB {
    virtual void b0();
    virtual void b1();
};
struct Unk_HcMember {
    u32 unk_0;
    u32 m_value4;   // +0x2C of the owner
    u8 unk_8[0x10];
};

void f_DllBattleHouseConnect_000002F8(Unk_HcMember* m);
Unk_HcRoot* f_DllBattleHouseConnect_000001D0();
Unk_HcU64 f_DllBattleHouseConnect_000001D8(u32* clock);
void f_DllBattleHouseConnect_000001B0(void* a);
bool f_DllBattleHouseConnect_000001E0(void* a, u32 b, Unk_HcSlot* c, u32 d, u32 e);
Unk_HcLink* f_DllBattleHouseConnect_00000228(Unk_HcSession* s);
u32 f_DllBattleHouseConnect_00000230(Unk_HcLink* l);
bool f_DllBattleHouseConnect_00000238(Unk_HcLink* l, u32 a, void* b, u32 c, u16* d);
void f_DllBattleHouseConnect_00000240(Unk_HcSession* s, u32 a);
bool f_DllBattleHouseConnect_00000248(Unk_HcLink* l, void* b, u32 c);
bool f_DllBattleHouseConnect_00000200(Unk_HcSession* s, u32 a);
void f_DllBattleHouseConnect_00000190(Unk_HcSession* s);
void f_DllBattleHouseConnect_00000208(void* dst, const void* src);
void f_DllBattleHouseConnect_00000210(void* dst, Unk_HcPacket* pkt);
void f_DllBattleHouseConnect_00000218(Unk_HcPeer* p);
void f_DllBattleHouseConnect_00000220(u32 a, u32 b, u32 c, u32 d);

struct Unk_DllBattleHouseConnectVtable_00002184 : Unk_DllBattleHouseConnectVtable_00002164,
                                                  Unk_HcIfaceA,
                                                  Unk_HcIfaceB {
    Unk_DllBattleHouseConnectVtable_00002184();
    virtual ~Unk_DllBattleHouseConnectVtable_00002184();
    virtual void vf2();
    virtual void vf3();
    virtual u32 vf4(u32 a);
    virtual void vf5();
    virtual u32 vf6();
    virtual void vf7() = 0;
    virtual void vf8() = 0;
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15(const Unk_HcMsg* msg, int size);

    u32 StateAF4();
    u32 StateA74();
    u32 State670();
    u32 State560();
    u32 State934();

    Unk_HcMember m_member28;
    Unk_HcOwner* m_owner;      // +0x40
    u32 m_value44;
    u8 m_value48;
    u8 m_value49;
    u8 unk_4A[2];
    u8 m_value4C;
    u8 unk_4D[3];
    u32 m_value50;
    u8 m_value54;
    u8 m_value55;
    u8 unk_56[2];
    void* m_value58;
    Unk_HcPeer* m_peer;        // +0x5C
    u8 unk_60[0xc];
    u32 m_6c;  // fieldinfer: +0x6c, 1 fn (asm)
    u8 unk_70[0x28];
    u32 m_98;  // fieldinfer: +0x98, 1 fn (asm)
    u8 unk_9C[0xc];
    void* m_valueA8[2];
    u32 m_valueB0;
    u8 m_valueB4;
    u8 unk_B5[3];
    u8 m_valueB8;
    u8 m_valueB9;
    u8 unk_BA[6];
    u32 m_curLo;              // +0xC0
    u32 m_curHi;
    Unk_HcId m_ids[4];        // +0xC8
    Unk_HcPacket* m_bufE8;
    Unk_HcPacket* m_bufEC;
    Unk_HcSession* m_session;  // +0xF0
    u32 m_index;               // +0xF4
    u8 m_valueF8;
    u8 unk_F9[7];
    Unk_HcSlot m_slot;         // +0x100
};

#endif
