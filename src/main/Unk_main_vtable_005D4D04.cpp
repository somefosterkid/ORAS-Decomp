#include "main/Unk_main_vtable_005D4D04.h"

//! 0x0056C990 Unk_main_vtable_005D4D04::vf3
u32 Unk_main_vtable_005D4D04::vf3()
{
    nn::nex::RecursiveMutex *m = &m_mutex;
    sub_00160294(m);
    u32 r = sub_004AA11C(this);
    m->Unlock();
    return r;
}

//! 0x0056C960 Unk_main_vtable_005D4D04::vf4
void *Unk_main_vtable_005D4D04::vf4()
{
    nn::nex::RecursiveMutex *m = &m_mutex;
    sub_00160294(m);
    void *r = sub_004AA10C(this);
    m->Unlock();
    return r;
}

//! 0x0056C9C0 Unk_main_vtable_005D4D04::vf5
void Unk_main_vtable_005D4D04::vf5()
{
    nn::nex::RecursiveMutex* p_mutex5 = &m_mutex;
    nn::nex::RecursiveMutex *m = &(*p_mutex5);
    sub_00160294(m);
    sub_004AA128(this);
    m->Unlock();
}

//! 0x0052B6A4 Unk_main_vtable_005D4D04::vf2
void Unk_main_vtable_005D4D04::vf2(void *a)
{
    nn::nex::RecursiveMutex& r_mutex = m_mutex;
    nn::nex::RecursiveMutex *m = &r_mutex;
    Unk_main_vtable_005D4D04 *t = this;
    sub_00160294(m);
    sub_001608C0(t, a);
    m->Unlock();
}

//! 0x0056C928 Unk_main_vtable_005D4D04::vf6
void *Unk_main_vtable_005D4D04::vf6(void *a)
{
    nn::nex::RecursiveMutex *m = &m_mutex;
    sub_00160294(m);
    void *r = sub_004AA0EC(this, a);
    m->Unlock();
    return r;
}
