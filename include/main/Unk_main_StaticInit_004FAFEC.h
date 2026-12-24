// the objects the static initializer 0x004FAFEC builds; all names are guesses
#ifndef MAIN_UNK_MAIN_STATICINIT_004FAFEC_H
#define MAIN_UNK_MAIN_STATICINIT_004FAFEC_H

#include "types.h"
#include "InterlockedVariable.h"
#include "TimeSpan.h"

extern "C" void sub_main_00164584(f32 *pSin, f32 *pCos, f32 fidx);

// 0x14 bytes of start parameters
struct Unk_main_StartConfig {
    u8 m_0;
    u8 m_1;
    u8 m_2;
    u8 m_3;
    s32 m_4;
    s32 m_8;
    s32 m_c;
    u8 m_10;
    u8 m_11;
    u8 m_12;
    Unk_main_StartConfig(u8 a, u8 b, u8 c, u8 d, s32 e, s32 f, s32 g, u8 h, u8 i, u8 j)
        : m_0(a), m_1(b), m_2(c), m_3(d), m_4(e), m_8(f), m_c(g), m_10(h), m_11(i), m_12(j)
    {
    }
};

// a thread: its handle, and whether it may be closed
struct Unk_main_ThreadHandle {
    s32 m_0;
    bool m_4;
    Unk_main_ThreadHandle() : m_0(0), m_4(true) {}
    ~Unk_main_ThreadHandle();
};

// one sample of the ring
struct Unk_main_RingEntry {
    s32 m_0;
    s32 m_4;
    s32 m_8;
    bool m_c;
    bool m_d;
    s16 m_e;  // not set by the constructor
    s16 m_10;
    s16 m_12;
    s16 m_14;
    s16 m_16;
    Unk_main_RingEntry() : m_0(0), m_4(0), m_8(0), m_c(false), m_d(false), m_10(0), m_12(0), m_14(0), m_16(0) {}
};

// times of the last two writes and the index of the last sample, -1 until the first write
struct Unk_main_RingHeader {
    InterlockedVariable<s64> m_0;
    InterlockedVariable<s64> m_8;
    InterlockedVariable<s32> m_10;
    Unk_main_RingHeader() : m_0(0), m_8(0), m_10(0)
    {
        m_0.Write(-1);
        m_8.Write(-1);
        m_10.Write(-1);
    }
};

// ring of eight samples
struct Unk_main_Ring {
    Unk_main_RingHeader m_0;
    Unk_main_RingEntry m_18;
    Unk_main_RingEntry m_30[8];
};

namespace nn {
namespace os {
class LightEvent;
}
namespace srv {

// a handler the service manager calls for a notification; the two links and the id are guesses
class NotificationHandler {
public:
    NotificationHandler() : m_prev(0), m_next(0), m_id(0) {}
    virtual void HandleNotification(u32 id) = 0;
protected:
    ~NotificationHandler() {}
private:
    NotificationHandler *m_prev;
    NotificationHandler *m_next;
    u32 m_id;
};

// signals its event when the notification comes (class name from the RTTI)
template <typename Event>
class EventNotificationHandlerBase : public NotificationHandler {
public:
    EventNotificationHandlerBase() : m_event(0) {}
    ~EventNotificationHandlerBase();
    virtual void HandleNotification(u32 id);
private:
    Event *m_event;
};

}
}

// two words set to 0; the class is not known
struct Unk_main_ListHead_0062C67C {
    s32 m_0;
    s32 m_4;
    Unk_main_ListHead_0062C67C(s32 a, s32 b) : m_0(a), m_4(b) {}
    ~Unk_main_ListHead_0062C67C();
};

// tangent of an angle given as an index into a table of 256 steps
inline f32 Unk_main_TanFIdx(f32 fidx)
{
    f32 sin;
    f32 cos;
    sub_main_00164584(&sin, &cos, fidx);
    return sin / cos;
}

#endif
