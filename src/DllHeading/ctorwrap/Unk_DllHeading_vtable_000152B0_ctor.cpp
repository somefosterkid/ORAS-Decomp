//! DllHeading:0x000087B8 _ZN30Unk_DllHeading_vtable_000152B0C1Ev
#include "types.h"
#include "DllHeading/Unk_DllHeading_vtable_000152B0.h"

// a Proc: the GameProc base constructor, then the handles and parts cleared
Unk_DllHeading_vtable_000152B0::Unk_DllHeading_vtable_000152B0()
    : m_heapA(0), m_heapB(0), m_28(0), m_30(2)
{
    m_info.m_5c = 0;
    m_info.m_course = 0;
    m_part98 = 0;
    m_9c = 0;
    m_core = 0;
    m_partA4 = 0;
    m_partA8 = 0;
    m_partAC = 0;
    m_partB0 = 0;
    m_partB4 = 0;
    m_partB8 = 0;
    m_partBC = 0;
    m_partC0 = 0;
    m_partC4 = 0;
    m_partC8 = 0;
}
