#include "DllFieldEventPokeRideAction/PokeRideAction.h"

RideSystem* f_DllFieldEventPokeRideAction_00000248(void*);
RideResource* f_DllFieldEventPokeRideAction_00000250(RideContext*);
RideHeap* f_DllFieldEventPokeRideAction_00000258(int);
void* f_DllFieldEventPokeRideAction_00000260(u32, RideHeap*);
RideOwned* f_DllFieldEventPokeRideAction_00000268(void*, RideHeap*);
void f_DllFieldEventPokeRideAction_00000270(RideResource*, RideHeap*, int, int);
void f_DllFieldEventPokeRideAction_000001f8(void*, RideAnimCtrl*);
void f_DllFieldEventPokeRideAction_00000200(RideAnimCtrl*);
void f_DllFieldEventPokeRideAction_00000208(RideSlot*);
void f_DllFieldEventPokeRideAction_00000210(RideModel*);
void f_DllFieldEventPokeRideAction_00000218(u32);
void f_DllFieldEventPokeRideAction_00000220(RideResource*, int);
void f_DllFieldEventPokeRideAction_000001e0(RideAnimCtrl*, u32, f32);
void f_DllFieldEventPokeRideAction_00000228(void*, RideAnimCtrl*, int, int);
void f_DllFieldEventPokeRideAction_00000230(void*, void*);
void f_DllFieldEventPokeRideAction_00000238(u32, int, int, int);
bool f_DllFieldEventPokeRideAction_00000240(RideAnimCtrl*, u32);

// not matching yet (register allocation of this/copy around StopAnim)
void PokeRideAction::Cleanup()
{
    if (m_ownedA == 0) {
        return;
    }
    if (m_loaded) {
        StopAnim();
        ReleaseBuilt();
        m_built = 0;
        m_loaded = 0;
    }
    f_DllFieldEventPokeRideAction_00000220(m_resource, 0x97);
    if (m_ownedA) {
        delete m_ownedA;
    }
    if (m_ownedB) {
        delete m_ownedB;
    }
    m_ownedA = 0;
}

//! DllFieldEventPokeRideAction:0x00000750 Init
void PokeRideAction::Init(RideContext* ctx)
{
    m_system = f_DllFieldEventPokeRideAction_00000248(ctx->m48);
    m_resource = f_DllFieldEventPokeRideAction_00000250(ctx);
    m_heapA = f_DllFieldEventPokeRideAction_00000258(8);
    m_heapB = f_DllFieldEventPokeRideAction_00000258(9);
    void* a = f_DllFieldEventPokeRideAction_00000260(sizeof(RideOwned), m_heapA);
    if (a) {
        a = f_DllFieldEventPokeRideAction_00000268(a, m_heapA);
    }
    m_ownedA = (RideOwned*)a;
    void* b = f_DllFieldEventPokeRideAction_00000260(sizeof(RideOwned), m_heapA);
    if (b) {
        b = f_DllFieldEventPokeRideAction_00000268(b, m_heapB);
    }
    m_ownedB = (RideOwned*)b;
    f_DllFieldEventPokeRideAction_00000270(m_resource, m_heapA, 0x97, 0);
}

void PokeRideAction::ReleaseSlot(u32 i)
{
    f_DllFieldEventPokeRideAction_00000208(&m_slots[i]);
}

void PokeRideAction::ReleaseModel(u32 i)
{
    f_DllFieldEventPokeRideAction_00000210(&m_models[i]);
}

void PokeRideAction::StopAnim()
{
    if (m_playing) {
        f_DllFieldEventPokeRideAction_000001f8(m_system->m34, &m_anim);
        m_playing = 0;
    }
}

void PokeRideAction::ReleaseBuilt()
{
    if (m_built) {
        f_DllFieldEventPokeRideAction_00000200(&m_anim);
        for (u32 i = 0; i < 5; i++) {
            ReleaseSlot(i);
        }
        for (u32 i = 0; i < 6; i++) {
            ReleaseModel(i);
        }
        f_DllFieldEventPokeRideAction_00000218(m_unk40);
    }
}

// 0x614 Update: only the this/arg register swap differs (this in r5 in the game)
bool PokeRideAction::Update(void* a, void* b)
{
    bool done = false;
    if (!m_built) {
        return true;
    }
    if (m_timeB > 0.0f) {
        m_timeB -= 1.0f;
        if (m_timeB <= 0.0f) {
            f_DllFieldEventPokeRideAction_00000228(m_system->m34, &m_anim, 0, 0);
            m_playing = 1;
            f_DllFieldEventPokeRideAction_00000230(a, b);
            f_DllFieldEventPokeRideAction_00000238(0xA0015, 0, -1, 0);
        }
    }
    if (m_playing) {
        done = true;
        for (u32 i = 0; i < 5; i++) {
            if (m_flags[i]) {
                if (!f_DllFieldEventPokeRideAction_00000240(&m_anim, i)) {
                    f_DllFieldEventPokeRideAction_000001e0(&m_anim, i, m_timeA);
                    done = false;
                }
            }
        }
        m_timeA += 1.0f;
        if (done && m_playing) {
            f_DllFieldEventPokeRideAction_000001f8(m_system->m34, &m_anim);
            m_playing = 0;
        }
    }
    return done;
}

bool PokeRideAction::StepAnim(u32 i)
{
    if (m_flags[i]) {
        if (!f_DllFieldEventPokeRideAction_00000240(&m_anim, i)) {
            f_DllFieldEventPokeRideAction_000001e0(&m_anim, i, m_timeA);
            return false;
        }
    }
    return true;
}
