// The request ladders sub_main_003D6C64 / sub_main_003D808C: request, context and the events they start.
#ifndef INCLUDE_MAIN_UNK_MAIN_EVENTREQUEST_H
#define INCLUDE_MAIN_UNK_MAIN_EVENTREQUEST_H
#include "types.h"
#include "HeapNew.h"
#include "Unk_main_vtable_005D47C0.h"
#include "Unk_main_vtable_005DEE24.h"
#include "Unk_main_vtable_005DEE64.h"
#include "Unk_main_vtable_005DEF6C.h"
#include "Unk_main_vtable_005DF36C.h"
#include "Unk_main_vtable_005DF510.h"
#include "game/Unk_GameData3F0E34.h"

struct Unk_main_EventManager;
struct CroSceneOwner;
struct Unk_sub_main_003D40EC_Arg0_4;
struct Unk_sub_main_00402CA0_Arg0;
struct Unk_sub_main_0044F0EC_Arg0;

// the first value of the block sub_main_003D05E4 gives an event
union Unk_main_EventSlot {
    u8 m_byte;
    u32 m_word;
    f32 m_float;
    u8 *m_data;    // a block of the field work area (DllField 000581B0)
};
struct Unk_main_EventRequest {
    u8 unk_00[0x80];
    u8 m_80;
};
struct Unk_main_EventState {
    u8 unk_00[4];
    u32 m_04;
    s32 m_08;
    u8 unk_0C[4];
    u8 m_10;
    u8 unk_11;
    u8 m_12;
    u8 unk_13[3];
    s8 m_16;
    u8 unk_17;
    s32 m_18;
    Unk_main_vtable_005DEF6C *m_1c;
};
struct Unk_main_EventPlayer {
    u8 unk_00[0x18];
    u8 m_18;
    u8 m_19;
    u8 Get18() const;  // removed getter of m_18 (src/main/removed/EventPlayerGet18.cpp)
    u8 Get19() const;  // removed getter of m_19
};
struct Unk_main_EventScreen {
    u8 unk_00[0x3c];
    u8 m_3c[4];
};
// +0x120 of the world
struct Unk_main_EventCursor {
    u8 unk_00[8];
    s16 m_8;
};
struct Unk_main_EventWorld {
    Unk_GameData3F0E34 *m_00;
    u8 *m_04;
    u8 unk_08[0xc];
    Unk_main_EventPlayer *m_14;
    u8 unk_18[0xc];
    Unk_sub_main_0044F0EC_Arg0 *m_24;
    u8 unk_28[0xc6];
    u16 m_EE;
    u8 unk_F0[0x30];
    Unk_main_EventCursor m_120;
    u8 unk_12A[0x5a];
    Unk_sub_main_00402CA0_Arg0 *m_184;
    u8 unk_188[0x5c];
    Unk_main_EventState *m_1e4;
    u8 unk_1E8[8];
    Unk_main_EventScreen *m_1f0;
};
// what the context's +0x54 points to: only one flag is known
struct Unk_main_EventView {
    u8 unk_00[0x69];
    u8 m_69;
};
// what the context's +0x4c points to: only the value handed back on close is known
struct Unk_main_EventTask {
    u8 unk_00[0x74];
    s32 m_74;
};
struct Unk_main_EventContext {
    u8 unk_00[0x14];
    CroSceneOwner *m_14;
    Unk_main_EventManager *m_18;
    Unk_main_EventWorld *m_1c;
    u8 unk_20[0x28];
    Unk_sub_main_003D40EC_Arg0_4 *m_48;
    Unk_main_EventTask *m_4c;
    u8 unk_50[4];
    struct Unk_main_EventView *m_54;
};

// what the steps 0x003EF7F8 / 0x003EF844 wait on (their self argument)
struct Unk_main_EventWait {
    u8 unk_0[4];
    u8 *m_4;
    u8 unk_8[4];
    u16 m_C;
};

// events built by constructors that are not inline (sizes from the allocations)
class Unk_main_Event003E4C00 : public Unk_main_vtable_005D47C0 {
public:
    u8 unk_18[9];
    u8 m_21;
    u8 unk_22[0xaae];
};
class Unk_main_Event003DDD88 : public Unk_main_vtable_005D47C0 {
public:
    u8 unk_18[0xe8];
};
class Unk_main_Event0019C450 : public Unk_main_vtable_005D47C0 {
public:
    u8 unk_18[0x2c];
};

extern "C" Unk_main_Heap *sub_main_0012BC9C(Unk_main_EventManager *mgr);
extern "C" void sub_main_00108D40(Unk_main_EventManager *mgr, Unk_main_vtable_005D47C0 *event);
extern "C" void sub_main_001E7214(Unk_main_EventManager *mgr, Unk_main_vtable_005D47C0 *event);
extern "C" void sub_main_0011F074(u32 a, u32 b, u32 c);
extern "C" u32 sub_main_0019C440(Unk_main_EventRequest *req, u32 id);
extern "C" u32 sub_main_0019C460(Unk_main_EventRequest *req);
extern "C" void sub_main_0019C448(void *p);
extern "C" Unk_main_Event0019C450 *sub_main_0019C450(void *mem, Unk_main_Heap *heap);
extern "C" void sub_main_0019C458(Unk_main_Event0019C450 *event, void *p, u32 value, u32 mode);
extern "C" Unk_main_vtable_005DEE24 *sub_main_003D098C(void *mem, Unk_main_Heap *heap);
extern "C" Unk_main_Event003E4C00 *sub_main_003E4C00(void *mem, Unk_main_Heap *heap);
extern "C" Unk_main_Event003DDD88 *sub_main_003DDD88(void *mem, Unk_main_Heap *heap);
extern "C" Unk_main_vtable_005DEF6C *sub_main_0052B194(Unk_main_EventManager *mgr);
extern "C" Unk_main_vtable_005DEF6C *sub_main_0052B3B0(Unk_main_EventManager *mgr);
extern "C" void sub_main_003016E0(void *dst, u32 size);
extern "C" void sub_main_003D34CC(void *p, u8 *out, u32 n);
extern "C" u32 sub_main_004D3628(Unk_main_EventPlayer *p);  // returns m_19
extern "C" Unk_main_EventSlot *sub_main_003D05E4(Unk_main_vtable_005DEE24 *event, u32 kind, s32 b, s32 c, s32 d);
extern "C" void sub_main_003EAB60(Unk_main_vtable_005DEE24 *event, Unk_main_EventContext *ctx, u32 a, u32 b, void *p);
extern "C" void sub_main_003E8608(Unk_main_vtable_005DEE24 *event, Unk_main_EventContext *ctx, u32 a);
extern "C" void sub_main_003EF1BC(Unk_main_vtable_005DEE24 *event, Unk_main_EventContext *ctx, u32 kind, s32 id);
extern "C" void sub_main_003EB5D4(Unk_main_vtable_005DEE24 *event, Unk_main_EventContext *ctx, u32 a);
extern "C" u32 sub_main_003B63DC(Unk_main_EventPlayer *p, u32 id);
extern "C" void sub_main_0045BE70(u32 a);
extern "C" u32 sub_main_004EA1AC(u8 *flags, u32 id);
extern "C" u32 sub_main_004D38E0(Unk_main_EventPlayer *p, u32 a);
extern "C" u32 sub_main_004D2D84(u32 a, u8 *record);
extern "C" void sub_main_0012CC5C(Unk_main_EventContext *ctx, u32 a, u32 b);
extern "C" void sub_main_003EB8C0(void *self, void *ctx);
extern "C" void sub_main_003EFB1C(void *self, void *ctx);
extern "C" void sub_main_003DCFE4(void *self, void *ctx);
extern "C" void sub_main_003EF844(void *self, void *ctx);
extern "C" void sub_main_003DCF98(void *self, void *ctx);
extern "C" void sub_main_003EF7F8(void *self, void *ctx);

// starts a callback event on the context's manager
static __forceinline Unk_main_vtable_005DEE24 *StartEvent(Unk_main_EventContext *ctx) {
    Unk_main_EventManager *mgr = ctx->m_18;
    void *mem = operator new(sizeof(Unk_main_vtable_005DEE24), sub_main_0012BC9C(mgr));
    Unk_main_vtable_005DEE24 *event = static_cast<Unk_main_vtable_005DEE24 *>(mem);
    if (mem != 0) {
        event = sub_main_003D098C(mem, sub_main_0012BC9C(mgr));
    }
    sub_main_00108D40(mgr, event);
    return event;
}
// builds a callback event without starting it
static __forceinline Unk_main_vtable_005DEE24 *MakeEvent(Unk_main_Heap *heap) {
    void *mem = operator new(sizeof(Unk_main_vtable_005DEE24), heap);
    return mem != 0 ? sub_main_003D098C(mem, heap) : 0;
}
// starts an event that runs child
static __forceinline Unk_main_vtable_005DF510 *StartParent(Unk_main_EventContext *ctx, Unk_main_Heap *heap, Unk_main_vtable_005D47C0 *child) {
    Unk_main_vtable_005DF510 *event = new (heap) Unk_main_vtable_005DF510(heap);
    sub_main_00108D40(ctx->m_18, event);
    if (child == 0) {
        sub_main_0011F074(0, 0, 0);
    }
    event->m_18 = child;
    return event;
}
static __forceinline void SetRange(Unk_main_vtable_005DEF6C *event, u16 first, u16 last, bool mode) {
    event->m_20 = first;
    event->m_22 = last;
    event->m_24 = mode ? 1 : 0;
}
#endif
